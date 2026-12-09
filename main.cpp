#include<iostream>
using namespace std;
void playerMove();
const int R=9;
const int C=9;
int board[R][C] = {
    {5, 3, 0, 0, 7, 0, 0, 0, 0},
    {6, 0, 0, 1, 9, 5, 0, 0, 0}, //This is just a sample for testing
    {0, 9, 8, 0, 0, 0, 0, 6, 0}, //Will use rand function later
    {8, 0, 0, 0, 6, 0, 0, 0, 3},
    {4, 0, 0, 8, 0, 3, 0, 0, 1},
    {7, 0, 0, 0, 2, 0, 0, 0, 6},
    {0, 6, 0, 0, 0, 0, 2, 8, 0},
    {0, 0, 0, 4, 1, 9, 0, 0, 5},
    {0, 0, 0, 0, 8, 0, 0, 7, 9}
};
void display();
int main() {
    // cout<<"Github test";
    // cout<<"Testing";

    display();
    return 0;
}
void display() {
    cout<<"\nx------+-------+-------x"<<endl;
    for (int a=0;a<R;a++) {
        for (int b=0;b<C;b++) {
            if (board[a][b]==0)
            {
                cout<<". ";
            }
            else {
                cout<<board[a][b]<<" ";
            }
            if ((b)%3==0) {
                cout<<" |";
            }
        }
        cout<<endl;
        if ((a)%3==0) {
            cout<<"x------+-------+-------x\n";
        }
    }
}
void playerMove() {
    for (int i=0;i<100000;i++) {
        cout<<"I hate life";
        cout<<"kachra";
    }
}