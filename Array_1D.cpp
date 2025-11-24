#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void ARRAY_1D_FUNC(int INDEXNUMBER1, int INDEXNUMBER2, int OPERATIONNUMBER){
    const int n = 10;
    int ARRAY_1D[n];

    // Hər elementi ayrıca random et
    for(int i = 0; i < n; i++){
        ARRAY_1D[i] = rand() % 100; // 0-99 arası random
    }
    cout << "Array: ";
    for(int NEW_ARRAY: ARRAY_1D){
        cout << NEW_ARRAY << " ";
    }
    cout << endl;
    cout << " Result: ";

    switch(OPERATIONNUMBER){
        case 1:
            if(INDEXNUMBER1 < n && INDEXNUMBER2 < n){
                cout << ARRAY_1D[INDEXNUMBER1] + ARRAY_1D[INDEXNUMBER2];
            }
            break;
        case 2:
            if(INDEXNUMBER1 < n && INDEXNUMBER2 < n){
                cout << ARRAY_1D[INDEXNUMBER1] - ARRAY_1D[INDEXNUMBER2];
            }
            break;
        case 3:
            if(INDEXNUMBER1 < n && INDEXNUMBER2 < n){
                if(ARRAY_1D[INDEXNUMBER2] != 0)
                    cout << ARRAY_1D[INDEXNUMBER1] / ARRAY_1D[INDEXNUMBER2];
                else
                    cout << "Division by zero!" << endl;
            }
            break;
        case 4:
            if(INDEXNUMBER1 < n && INDEXNUMBER2 < n){
                cout << ARRAY_1D[INDEXNUMBER1] * ARRAY_1D[INDEXNUMBER2];
            }
            break;
        default:
            cout << "Invalid operation!" << endl;
    }
    cout << endl;
}

int main() {
    srand(time(0));
    int counter = 0;
    int index_1, index_2, operation_number;

    while(counter < 10){
        cout << "Enter index1, index2, operation(1:+ 2:- 3:/ 4:*): " << endl;
        cout << "Index 1:";
        cin >> index_1;
        cout << "Index 2:";
        cin >> index_2;
        cout << "Operation Number:";
        cin >> operation_number;
        ARRAY_1D_FUNC(index_1, index_2, operation_number);
        counter++;
    }
}
