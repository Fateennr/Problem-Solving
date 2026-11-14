package DPfinal;

class SingletonObject{
    private static SingletonObject instance;

    private SingletonObject() {
        // Private constructor to prevent instantiation
    }

    public static SingletonObject getObject(){
        if(instance == null){
            synchronized(SingletonObject.class){

                System.out.println(SingletonObject.class);

                if(instance == null){
                    instance = new SingletonObject();
                }

            }
        }
        return instance;
    }

    public void getMsg(){
        System.out.println("Singleton invoked");
    }
}

public class Singleton{
    public static void main(String[] args){
    //    SingletonObject s = new SingletonObject(); 
       SingletonObject s = SingletonObject.getObject(); 
        s.getMsg();
    }
}
