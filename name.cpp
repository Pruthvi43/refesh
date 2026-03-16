// #include <iostream>
// using namespace std;
// #include <string>
// int main() {
//     int carbon_level;
//     float total_co2level = 0;
//     float avg_co2level;

//     for (int i = 0; i < 3; i++){
//     cout << "Enter carbon dioxide level: ";
//     cin >> carbon_level;
//     total_co2level += carbon_level;
//     }

//     avg_co2level = total_co2level / 3;

//     cout << avg_co2level;

//     if (avg_co2level > 1000) {

//         cout << "turn on fliltration device boy" << endl;
//     }

//     else {

//         cout << "it is ok cry" << endl;
//     }
//     return 0;

// }

#include <iostream>
using namespace std;

void check(float avg_co2level);
int main() {
    float carbon_level;
    float total_co2level = 0;
    float avg_co2level;

    for (int i = 0; i < 3; i++) {
        cout << "Enter carbon dioxide level: ";
        cin >> carbon_level;
        total_co2level += carbon_level;
    }

    avg_co2level = total_co2level / 3;

    cout << "Average CO2 level: " << avg_co2level << endl;
    void check(float avg_co2level);
    return 0;
}

void check(float avg_co2level){
    if (avg_co2level > 1000) {
        cout << "Turn on filtration device, boy" << endl;
    } 
    else {
        cout << "It is ok, cry" << endl;
    }
}

