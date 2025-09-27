#include <iostream>
#include <string>
using namespace std;

const int MAX = 100;

class WeatherSystem {
private:
    string dates[MAX];
    string cities[MAX];
    double temps[MAX];
    int count;

public:
    WeatherSystem() {
        count = 0;
    }

    void insert(string date, string city, double temp) {
        if (count >= MAX) {
            cout << "Storage full!" << endl;
            return;
        }
        dates[count] = date;
        cities[count] = city;
        temps[count] = temp;
        count++;
        cout << "Record added!" << endl;
    }

    void deleteRecord(string date, string city) {
        for (int i = 0; i < count; i++) {
            if (dates[i] == date && cities[i] == city) {
                for (int j = i; j < count - 1; j++) {
                    dates[j] = dates[j + 1];
                    cities[j] = cities[j + 1];
                    temps[j] = temps[j + 1];
                }
                count--;
                cout << "Record deleted!" << endl;
                return;
            }
        }
        cout << "Record not found!" << endl;
    }

    void retrieve(string city, int year) {
        cout << "\nData for " << city << " in " << year << ":" << endl;
        bool found = false;
        for (int i = 0; i < count; i++) {
            if (cities[i] == city) {
                int recordYear = stoi(dates[i].substr(6, 4));
                if (recordYear == year) {
                    cout << dates[i] << " - " << temps[i] << "°C" << endl;
                    found = true;
                }
            }
        }
        if (!found) cout << "No data found!" << endl;
    }

    void displayAll() {
        cout << "\nAll Records:" << endl;
        for (int i = 0; i < count; i++) {
            cout << dates[i] << " | " << cities[i] << " | " << temps[i] << "°C" << endl;
        }
    }
};

void displayHeader() {
    cout << "==============================================" << endl;
    cout << "       WEATHER DATA STORAGE SYSTEM" << endl;
    cout << "==============================================" << endl;
    cout << "Name: Akansh Pandey" << endl;
    cout << "Roll Number: 2401830006" << endl;
    cout << "Course: B.Sc (Hons) Cybersecurity" << endl;
    cout << "==============================================" << endl;
}

int main() {
    WeatherSystem ws;
    int choice;
    string date, city;
    double temp;
    int year;

    displayHeader();

    while (true) {
        cout << "\n1. Add Record\n2. Delete Record\n3. Retrieve Data\n4. Display All\n5. Exit\nChoice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Date (dd/mm/yyyy): "; cin >> date;
                cout << "City: "; cin >> city;
                cout << "Temperature: "; cin >> temp;
                ws.insert(date, city, temp);
                break;
            case 2:
                cout << "Date to delete: "; cin >> date;
                cout << "City: "; cin >> city;
                ws.deleteRecord(date, city);
                break;
            case 3:
                cout << "City: "; cin >> city;
                cout << "Year: "; cin >> year;
                ws.retrieve(city, year);
                break;
            case 4:
                ws.displayAll();
                break;
            case 5:
                cout << "Thank you for using the system!" << endl;
                return 0;
            default:
                cout << "Invalid choice!" << endl;
        }
    }
}