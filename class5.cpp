#include<iostream>
using namespace std;
class Shape{
    public:
        virtual void draw(){
            cout<<"Draw from shape"<<endl;
        }
};
class Circle : public Shape{
    public:
        void draw() override {
            cout<<"Draw from circle"<<endl;
        }
};
class Rectangle : public Shape{
    public:
        void draw() override {
            cout<<"Draw from rectangle"<<endl;
        }
};
int main(){
    Shape* s;
    Circle c;
    Rectangle r;
    s = &c;
    s->draw();
    s = &r;
    s->draw();
    return 0;
}