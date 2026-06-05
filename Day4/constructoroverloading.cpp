#include<iostream>
#include<string>
using namespace std;   

class area{
    private:
        int sideA;
        int sideB;
        int sideC;
        float radius;
        float result;
    public:

    // Default Constructor
    area(){
        sideA = 0;
        sideB = 0;
        sideC = 0;
        radius = 0.0;
        cout << "Default constructor called. No shape selected." << endl;
    }

    // Parameterized Constructor for Rectangle
    area(int side1){
        sideA = side1;
        cout<<"The shape of the object is Square"<<endl;
        result = sideA * sideA;
        cout <<"The area of the square is: "<<(int)result<<endl;
    }

    // Parameterized Constructor for Rectangle
    area(int side1, int side2){
        string shape;
        sideA = side1;
        sideB = side2;
        
        cout << "do you want to calculate area of rectangle or triangle? (R/T): ";
        cin >> shape;
        
        if(shape == "R"){
            cout<<"The shape of the object is Rectangle"<<endl;
            result = sideA * sideB;
            cout <<"The area of the rectangle is: "<<(int)result<<endl;
        }
        else if(shape == "T"){
            cout<<"The shape of the object is Triangle"<<endl;
            result = 0.5 * sideA * sideB;
            cout <<"The area of the triangle is: "<<(int)result<<endl;
        }
        else{
            cout<<"Invalid input!"<<endl;
        }
    }

    // Parameterized Constructor for cube/cuboid
    area(int side1, int side2, int side3){
        sideA = side1;
        sideB = side2;
        sideC = side3;
        
        if(sideA == sideB && sideB == sideC){
            cout<<"The shape of the object is Cube"<<endl;
            result = 6 * sideA * sideA;
            cout <<"The surface area of the cube is: "<<(int)result<<endl;
        }
        else{
            cout<<"The shape of the object is Cuboid"<<endl;
            result = 2 * (sideA * sideB + sideB * sideC + sideC * sideA);
            cout <<"The surface area of the cuboid is: "<<(int)result<<endl;
        }
    }

    // Parameterized Constructor for Circle/sphere
    area(float r){
        radius = r;
        string shape;
        
        cout << "do you want to calculate area of circle or sphere? (C/S): ";
        cin >> shape;
        
        if(shape == "C"){
            cout<<"The shape of the object is Circle"<<endl;
            result = 3.14 * radius * radius;
            cout <<"The area of the circle is: "<<(int)result<<endl;
        }
        else if(shape == "S"){
            cout<<"The shape of the object is Sphere"<<endl;
            result = 4 * 3.14 * radius * radius;
            cout <<"The surface area of the sphere is: "<<(int)result<<endl;
        }
        else{
            cout<<"Invalid input!"<<endl;
        }
    }
};

int main(){
    area square(5);
    area rectangle(4, 6);
    area triangle(4, 6);
    area cube(3, 3, 3);
    area cuboid(4, 5, 6);
    area circle(7.2f);
    area sphere(7.2f);

    return 0;
}