#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void ARRAY_2D_FUNC(int R1, int C1, int R2, int C2, int OP){
    const int rows = 5;
    const int cols = 5;
    int ARR[rows][cols];

    for(int i = 0; i < rows; i++){
        for(int j = 0; j < cols; j++){
            ARR[i][j] = rand() % 100;
        }
    }

    cout << "\nMatrix: " << endl;
    for(int i = 0; i < rows; i++){
        for(int j = 0; j < cols; j++){
            cout << ARR[i][j] << "\t";
        }
        cout << endl;
    }

    if(R1 >= rows || C1 >= cols || R2 >= rows || C2 >= cols){
        cout << "Index error!" << endl;
        return;
    }

    cout << "Result: ";
    switch(OP){
        case 1:
            cout << ARR[R1][C1] + ARR[R2][C2];
            break;
        case 2:
            cout << ARR[R1][C1] - ARR[R2][C2];
            break;
        case 3: 
            if(ARR[R2][C2] != 0)
                cout << ARR[R1][C1] / ARR[R2][C2];
            else
                cout << "Division by zero!";
            break;
        case 4: 
            cout << ARR[R1][C1] * ARR[R2][C2];
            break;
        case 5: 
            cout << max(ARR[R1][C1], ARR[R2][C2]);
            break;
        case 6: 
            cout << min(ARR[R1][C1], ARR[R2][C2]);
            break;
        default:
            cout << "Invalid operation!";
    }
    cout << endl;
}

int main(){
    srand(time(0));
    int r1, c1, r2, c2, op;
    int counter = 0;

    while(counter < 10){
        cout << "\nEnter R1, C1, R2, C2, operation(1:+ 2:- 3:/ 4:* 5:max 6:min)\n";
        cout << "R1: "; cin >> r1;
        cout << "C1: "; cin >> c1;
        cout << "R2: "; cin >> r2;
        cout << "C2: "; cin >> c2;
        cout << "Operation: "; cin >> op;

        ARRAY_2D_FUNC(r1, c1, r2, c2, op);
        counter++;
    }
}
