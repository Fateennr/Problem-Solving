package JobPorashuna;

class Rectangle {
    int width;
    int height;

    Rectangle(int width, int height) {
        this.width = width;
        this.height = height;
    }

    int area() {
        return width * height;
    }
}

class Square extends Rectangle {
    Square(int side) {
        super(side, side);
    }
}


public class LiskovSubstitutionPrinciple {
    public static void main(String[] args) {
        Rectangle rectangle = new Square(5); // the child class is Substitiuting the parent class
        System.out.println("Area of rectangle: " + rectangle.area());

        Square square = new Square(5);
        System.out.println("Area of square: " + square.area());
    }
}
