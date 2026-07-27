package JobPorashuna;

// Interface Segregation Principle (ISP) states that 
// clients should not be forced to depend on interfaces they do not use.

// interface Worker {
//     void work();
//     void eat();
// }

// class HumanWorker implements Worker {
//     @Override
//     public void work() {
//         System.out.println("Human is working");
//     }

//     @Override
//     public void eat() {
//         System.out.println("Human is eating");
//     }
// }

// class RobotWorker implements Worker {
//     @Override
//     public void work() {
//         System.out.println("Robot is working");
//     }

//     @Override
//     public void eat() {
//         // Robot does not eat, but it is forced to implement the eat method
//         throw new UnsupportedOperationException("Robot does not eat");
//     }
// }

// Solution: split the Worker interface into two separate interfaces, one for work and one for eat.
interface Workable {
    void work();
}

interface Edible {
    void eat();
}

class HumanWorker implements Workable, Edible { // yes we can implement multiple interfaces in java
    @Override
    public void work() {
        System.out.println("Human is working");
    }

    @Override
    public void eat() {
        System.out.println("Human is eating");
    }
}

class RobotWorker implements Workable {
    @Override
    public void work() {
        System.out.println("Robot is working");
    }
}

public class InterfaceSegregationPrinciple {
    public static void main(String[] args) {
        HumanWorker humanWorker = new HumanWorker();
        humanWorker.work();
        humanWorker.eat();

        RobotWorker robotWorker = new RobotWorker();
        robotWorker.work();
    }   
}
