<?xml version="1.0" encoding="UTF-8"?>
<Algo>
    <description texte="" courant=""/>
    <extension extnom="inactif"/>
    <fonction fctcode="" fctetat="inactif"/>
    <F2 F2para="" F2defaut="" F2lignes="" F2etat="inactif"/>
    <repere repetat="inactif" repcode="-10#10#-10#10#2#2"/>
    <param epaisseurLigne="2" totalAffichages="2000" totalBoucles="5000000" maxBoucle="700000" epaisseurPoint="2" arrondiAuto="vrai" nbDecimales="8"/>
    <item code="200#declarationfonctions" algoitem="FONCTIONS_UTILISEES"/>
    <item code="100#declarationsvariables" algoitem="VARIABLES">
        <item code="1#NOMBRE#X" algoitem="X EST_DU_TYPE NOMBRE"/>
    </item>
    <item code="101#debutalgo" algoitem="DEBUT_ALGORITHME">
        <item code="5#X#100#pasliste" algoitem="X PREND_LA_VALEUR 100"/>
        <item code="15#X&lt;=100 ET X>=0" algoitem="TANT_QUE (X&lt;=100 ET X>=0) FAIRE">
            <item code="16#debuttantque" algoitem="DEBUT_TANT_QUE"/>
            <item code="3#X#0#pasliste" algoitem="AFFICHER X"/>
            <item code="5#X#X-1#pasliste" algoitem="X PREND_LA_VALEUR X-1"/>
            <item code="17#fintantque" algoitem="FIN_TANT_QUE"/>
        </item>
        <item code="6#X==75" algoitem="SI (X==75) ALORS">
            <item code="7#debutsi" algoitem="DEBUT_SI"/>
            <item code="4#Je suis à 25%#0" algoitem="AFFICHER &quot;Je suis à 25%&quot;"/>
            <item code="8#finsi" algoitem="FIN_SI"/>
        </item>
        <item code="103#commentaire" algoitem=""/>
    </item>
    <item code="102#finalgo" algoitem="FIN_ALGORITHME"/>
</Algo>
