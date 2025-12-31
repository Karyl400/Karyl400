import express from 'express'
import bodyParser from 'body-parser'
import cors from 'cors'
import SibApiV3Sdk from 'sib-api-v3-sdk'
import dotenv from 'dotenv'
import process from 'process'

dotenv.config()

const app = express()
const PORT = 3001

app.use(bodyParser.json())
app.use(cors())

app.get('/', (req, res) => {
  res.send('Backend email OK !')
})

const apiInstance = new SibApiV3Sdk.TransactionalEmailsApi()
const apiKey = SibApiV3Sdk.ApiClient.instance.authentications['api-key']
apiKey.apiKey = process.env.BREVO_API_KEY
const senderEmail = process.env.SENDER_EMAIL

app.post('/send-email', async (req, res) => {
  const { nom, prenom, email, cart, totalPrice } = req.body

  if (!nom || !prenom || !email) {
    return res.status(400).json({ success: false, message: 'Nom, prénom et email requis.' })
  }

  console.log('Reçu du frontend :', req.body)

  const itemsHtml =
    cart && cart.length > 0
      ? `
    <h3>Détails de la commande</h3>
    <table style="width: 100%; border-collapse: collapse; margin-top: 20px; font-family: Arial, sans-serif;">
      <thead>
        <tr style="background-color: #f8f9fa; text-align: left;">
          <th style="padding: 12px; border-bottom: 2px solid #ddd;">Article</th>
          <th style="padding: 12px; border-bottom: 2px solid #ddd;">Quantité</th>
          <th style="padding: 12px; border-bottom: 2px solid #ddd;">Prix Unitaire</th>
          <th style="padding: 12px; border-bottom: 2px solid #ddd;">Total</th>
        </tr>
      </thead>
      <tbody>
        ${cart
          .map(
            (item) => `
          <tr>
            <td style="padding: 8px; border-bottom: 1px solid #ddd;">${item.name}</td>
            <td style="padding: 8px; border-bottom: 1px solid #ddd;">${item.quantity}</td>
            <td style="padding: 8px; border-bottom: 1px solid #ddd;">${item.price} FCFA</td>
            <td style="padding: 8px; border-bottom: 1px solid #ddd;">${item.price * item.quantity} FCFA</td>
          </tr>
        `
          )
          .join('')}
      </tbody>
      <tfoot>
        <tr>
          <td colspan="3" style="padding: 12px; text-align: right; font-weight: bold;">Total Global :</td>
          <td style="padding: 12px; font-weight: bold; color: #da9a90;">${totalPrice} FCFA</td>
        </tr>
      </tfoot>
    </table>
  `
      : '<p>Aucun article dans le panier.</p>'

  try {
    const result = await apiInstance.sendTransacEmail({
      sender: { name: 'Ta Boutique', email: senderEmail },
      to: [
        { email, name: prenom },
        { email: 'koudenoukpoabiola@gmail.com', name: 'Client 1' },
        { email: 'isbathkdi2000@gmail.com', name: 'Client 2' }
      ],
      subject: 'Confirmation de votre commande',
      htmlContent: `
        <div style="font-family: Arial, sans-serif; color: #333;">
          <h1>Bonjour ${prenom} ${nom},</h1>
          <p>Merci pour votre commande. Voici le récapitulatif :</p>
          ${itemsHtml}
          <p style="margin-top: 20px;">Nous vous contacterons bientôt pour la livraison !</p>
        </div>
      `
    })

    console.log('Réponse Brevo :', result)
    return res.json({ success: true, message: 'Email envoyé avec succès !' })
  } catch (error) {
    console.error('Erreur Brevo :', error.response ? error.response.body : error)
    return res.status(500).json({ success: false, error })
  }
})

app.listen(PORT, () => {
  console.log(`API Email OK → http://localhost:${PORT}`)
})
