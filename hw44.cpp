#include <iostream>
#include <string>
class Car {
private:
    std::string brand;
    std::string model;
    int year;
    double speed;
    std::string color;
public:
    Car(const std::string& b, const std::string& m, int y, double s, const std::string& c) {
        brand = b;
        model = m;
        year = y;
        speed = s;
        color = c;
    }
    void start() {
        std::cout << brand << " " << model << " started." << std::endl;
    }
    void stop() {
        std::cout << brand << " " << model << " stopped." << std::endl;
    }
    void accelerate(double amount) {
        speed += amount;
        std::cout << "Speed increased to " << speed << " km/h." << std::endl;
    }
    void brake(double amount) {
        if (speed - amount < 0)
            speed = 0;
        else
            speed -= amount;
        std::cout << "Speed decreased to " << speed << " km/h." << std::endl;
    }
    void showInfo() {
        std::cout << "Brand: " << brand << std::endl;
        std::cout << "Model: " << model << std::endl;
        std::cout << "Year: " << year << std::endl;
        std::cout << "Color: " << color << std::endl;
        std::cout << "Speed: " << speed << " km/h" << std::endl;
    }
};
int main() {
    Car myCar("BMW", "E60", 2020, 0.0, "White");
    myCar.start();
    myCar.accelerate(60);
    myCar.brake(20);
    myCar.showInfo();
    myCar.stop();
    return 0;
}
