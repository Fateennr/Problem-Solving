import java.util.*;


class Rectangle{
    int width;
    int height;
    int area;
    
    public Rectangle(int width, int height){
        this.width = width;
        this.height = height;
        this.area = width * height;
    }
};

class Square extends Rectangle{
    
    public Square(int side){
        super(side, side);
    }
};


class practice{
    public static void main(String[] args){
        Square square1 = new Square(50);
        Square square2 = new Square(80);

        Rectangle rectangle1 = new Rectangle(50, 80);
        Rectangle rectangle2 = new Rectangle(80, 50);


        System.out.println(square1.area);
        System.out.println(square2.area);
        System.out.println(rectangle1.area);
        System.out.println(rectangle2.area);
    }   
}