#include <iostream>
#include <string>
using namespace std;

class ServiceRecord {
private:
    string serviceName;
    double serviceCost;

public:
    ServiceRecord() {
        serviceName = "";
        serviceCost = 0;
    }
    void input() {
        cout << "Enter service name: ";
        cin >> serviceName;

        cout << "Enter service cost: ";
        cin >> serviceCost;
    }
    void display() {
        cout << serviceName << " - Rs. " << serviceCost << endl;
    }
    double getCost() {
        return serviceCost;
    }
};
class Vehicle {
private:
    string vehicleNumber;
    string ownerName;
    int serviceCount;
    ServiceRecord* services;
public:
    Vehicle(int count) {
        serviceCount = count;
        services = new ServiceRecord[serviceCount];

        cout << "Enter vehicle number: ";
        cin >> vehicleNumber;

        cout << "Enter owner name: ";
        cin >> ownerName;
    }
    void inputServices() {
        for (int i = 0; i < serviceCount; i++) {
            cout << "\nService " << i + 1 << endl;
            services[i].input();
        }
    }
    void display() {
        double totalBill = 0;
        cout << "\n   Vehicle Details :-     " << endl;
        cout << "Vehicle Number: " << vehicleNumber << endl;
        cout << "Owner Name: " << ownerName << endl;

        cout << "\n--- Service Records ---" << endl;

        for (int i = 0; i < serviceCount; i++) {
            services[i].display();
            totalBill += services[i].getCost();
        }
        cout << "\nTotal Service Bill: Rs. " << totalBill << endl;
    }

    ~Vehicle() {
        delete[] services;
        cout << "\nVehicle memory released." << endl;
    }
};

int main() {
    int count;
    cout << "Enter number of services: ";
    cin >> count;
    Vehicle* vehicle = new Vehicle(count);
    vehicle->inputServices();
    vehicle->display();
    delete vehicle;

    return 0;
}
