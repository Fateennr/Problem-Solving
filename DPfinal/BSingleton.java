package DPfinal;

class BillPloughSingletonObj {
    
    private BillPloughSingletonObj() {
            // Private constructor to prevent instantiation
    }

    private static class SingletonHelper{
        private static final BillPloughSingletonObj instance = new BillPloughSingletonObj();
    }

    public static BillPloughSingletonObj getObj(){
        return SingletonHelper.instance;
    }

    public void getMsg(){
        System.out.println("Helloworld");
    }
}

public class BSingleton{
    public static void main(String[] args){
        BillPloughSingletonObj b = BillPloughSingletonObj.getObj();

        b.getMsg();
    }
}
