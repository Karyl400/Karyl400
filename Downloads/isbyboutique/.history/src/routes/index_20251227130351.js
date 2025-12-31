import { createRouter, createWebHistory } from 'vue-router';
import Home from '../components/composents/Home/HomePage.vue';
import CartPage from '../pages/panier/CartPage.vue';
//import OrderPage from '../pages/OrderPage.vue';

const routes = [
  {
    path: '/',
    name: 'Home',
    component: Home
  },
  {
    path: '/panier',
    name: 'Cart',
    component: CartPage
  },
  {
    path: '/order',
    name: 'Order',
    //component: OrderPage
    component: () => import('../pages/OrderPage.vue')
  }
  
]

const router = createRouter({
  history: createWebHistory(),
  routes
});

export default router;