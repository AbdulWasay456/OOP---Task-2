#include <iostream>
using namespace std;

class WaterBottle {
private:
    string brandName;       
    string colorShade;     
    int totalWaterML;       

public:
    void setBrand(string brand) {
        brandName = brand;
    }

    void setColor(string color) {
        colorShade = color;
    }

    void setCapacity(int ml) {
        totalWaterML = ml;
    }

    string getBrand() {
        return brandName;
    }

    string getColor() {
        return colorShade;
    }

    int getWaterInML() {
        return totalWaterML;
    }

    double getWaterInLiters() {
        return totalWaterML / 1000.0;
    }

    void consumeWater() {
        int drankML;
        cout << "How much water did you drink (ml)? ";
        cin >> drankML;

        if (drankML >= totalWaterML) {
            totalWaterML = 0;
            cout << "Bottle is now empty!\n";
        } else {
            totalWaterML -= drankML;
        }
    }

    void showBottleInfo() {
        cout << "\nBottle Details:\n";
        cout << "Brand: " << brandName << endl;
        cout << "Color: " << colorShade << endl;
        cout << "Remaining Water: " << getWaterInLiters()
             << " L (" << totalWaterML << " ml)\n";
    }
};

int main() {
    WaterBottle B1;

    B1.setBrand("Nestle");
    B1.setColor("Green");
    B1.setCapacity(2000);
    B1.showBottleInfo();

    B1.consumeWater();

    B1.showBottleInfo();

    return 0;
}

