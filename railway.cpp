#include <iostream>
using namespace std;

/* ========= Train Class ========= */

class Train {
private:
    int trainNumber;
    string trainName;
    string source;
    string destination;
    string trainTime;

public:
    // Train ka data lene ke liye
    void input() {
        cout << "Enter Train Number: ";
        cin >> trainNumber;
        cin.ignore();

        cout << "Enter Train Name: ";
        cin>>trainName;
        cin.ignore();

        cout << "Enter Source: ";
        cin>>source;
        cout << "Enter Destination: ";
        cin>>destination;

        cout << "Enter Train Time: ";
        cin>>trainTime;

    }

    // Train ka data dikhane ke liye
    void display() {
        cout << "Train Number: " << trainNumber << endl;
        cout << "Train Name: " << trainName << endl;
        cout << "Source: " << source << endl;
        cout << "Destination: " << destination << endl;
        cout << "Train Time: " << trainTime << endl;
    }

    // Train number lene ke liye (search ke time)
    int getNumber() {
        return trainNumber;
    }
};

/* ========= Railway System Class ========= */  
class RailwaySystem {
private:
    Train t[100];   // 100 trains ka space
    int total;      // kitni trains add hui

public:
    RailwaySystem() {
        total = 0;
    }

    // Nayi train add karna
    void addTrain() {
        t[total].input();
        total++;
        cout << "Train added successfully!\n";
    }

    // Sabhi trains dikhana
    void showAll() {
        if (total == 0) {
            cout << "No train record found!\n";
            return;
        }

        for (int i = 0; i < total; i++) {
            cout << "\nTrain " << i + 1 << " details:\n";
            t[i].display();
        }
    }

    // Train number se search
    void search(int num) {
        for (int i = 0; i < total; i++) {
            if (t[i].getNumber() == num) {
                cout << "\nTrain Found:\n";
                t[i].display();
                return;
            }
        }
        cout << "Train not found!\n";
    }
};

/* ========= Main Function ========= */
int main() {
    RailwaySystem rs;
    int choice, num;

    do {
        cout << "\n--- Railway Menu ---\n";
        cout << "1. Add Train\n";
        cout << "2. Show All Trains\n";
        cout << "3. Search Train\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            rs.addTrain();
            break;

        case 2:
            rs.showAll();
            break;

        case 3:
            cout << "Enter Train Number: ";
            cin >> num;
            rs.search(num);
            break;

        case 4:
            cout << "Bye Bye \n";
            break;

        default:
            cout << "Wrong choice!\n";
        }

    } while (choice != 4);

    return 0;
}