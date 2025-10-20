#include <iostream>

using namespace std;
int main() {
    const int MAX_TRIES = 10;
    const int MİN_VALUE = 1;
    srand(time(NULL));
    int rand_number = rand() % 101;
    int guess_num;
    cout<<rand_number<<endl;
    cin >> guess_num;
    do {
        if (guess_num == rand_number)
        {
            cout <<"True Number"<< endl;
        }
        else if (guess_num > rand_number)
        {
            cout <<"False Number. Drop your number!"<< endl;
        }
        else if (guess_num < rand_number)
        {
            cout <<"False Number. Up your number!"<< endl;
        }
        cin >> guess_num;
    } while (true);





    return 0;
}