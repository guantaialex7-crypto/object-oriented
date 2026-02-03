#include<iostream>
#include<string>
using namespace std;
class Shape{
    protected:
    string color;
    public:
    //function to set color
    void setColor(string c){
        color=c; 
    }   
    //function to get color
    string getColor(){
        return color;
    }
};
class Rectangle: public Shape{
private:
    double length;
    double width;

public:
    //constructor
    Rectangle(string c, double l, double w) {
        setColor(c);
        length=l;
        width=w;
    }
        //function to calculate area
    double area(){
        return length * width;}
};
 class Circle: public Shape
{
    private:
    double radius;

    public:
    Circle(string c, double r){
        setColor(c);
        radius=r;
    }
    //function to calculate area
    double area(){
        return 3.14*radius*radius;
    }
};

int main() 
{
    Rectangle rect("Red", 10.0 , 5.0);
    Circle circ("Blue", 7.0);

    cout << "Rectangle Color: " << rect.getColor() << endl;
    cout << "Rectangle Area: " << rect.area() << endl;
    cout << "Circle Color: " << circ.getColor() << endl;
    cout << "Circle Area: " << circ.area() << endl;
    return 0;
}
