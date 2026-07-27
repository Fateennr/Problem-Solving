package JobPorashuna;

// Dependency Inversion Principle (DIP) states that high-level modules should not depend on low-level modules. 
// Both should depend on abstractions. 
// In this example, the Store class is a high-level module that depends on the Stripe class, which is a low-level module. 
// This violates the DIP because the Store class is tightly coupled to the Stripe class.
// Means if we ever need to change the payment system from Stripe to another payment system, 
// we would have to modify the Store class, which is not ideal.


// class Store{
//     private Stripe stripe;

//     Store(){
//         this.stripe = new Stripe();
//         System.out.println("Store is created");
//     }
// }

// class Stripe{
//     Stripe(){
//         System.out.println("Stripe is the payment system");
//     }
// }

// Solution: add an intermediary class to decouple the Store class from the Stripe class.

interface PaymentSystem{
    // This interface can be implemented by any payment system
}

class Store{
    private PaymentSystem paymentSystem;

    Store(PaymentSystem paymentSystem){
        this.paymentSystem = paymentSystem;
        System.out.println("Store is created");
    }

    void changePaymentSystem(PaymentSystem paymentSystem){
        this.paymentSystem = paymentSystem;
        System.out.println("Payment system changed");
    }
}

class Stripe implements PaymentSystem{
    Stripe(){
        System.out.println("Stripe is the payment system");
    }
}

class PayPal implements PaymentSystem{
    PayPal(){
        System.out.println("PayPal is the payment system");
    }
}

public class DependencyInversion {
    public static void main(String[] args) {
        PaymentSystem stripe = new Stripe();
        Store store = new Store(stripe);

        store.changePaymentSystem(new PayPal());
    }
}
