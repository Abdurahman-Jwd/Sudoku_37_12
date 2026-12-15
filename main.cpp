#include<iostream>
#include<fstream>
using namespace std;
void displayMenu();
void playerMove();
bool CheckMove(int row,int col,int n);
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
void saveGame();
int main() {
    displayMenu();
    int choice=0;
    int n,row,col;
    cout<<"\nEnter your choice : ";
    cin>>choice;
    if (choice==1) {

    }
    if (choice==2) {
        playerMove();

    }
    if (choice==3) {
        saveGame();

    }
    if (choice==4) {
        cout<<"\nThanks for playing!";
        return 0;
    }
    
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
            if ((b+1)%3==0) {
                cout<<"| ";
            }
        }
        cout<<endl;
        if ((a+1)%3==0) {
            cout<<"x------+-------+-------x\n";
        }
    }
}

void displayMenu() {
    cout<<"--------------- MENU --------------- "<<endl;
    cout<<"1. New Game"<<endl;
    cout<<"2. Play Move"<<endl;
    cout<<"3. Save Game"<<endl;
    cout<<"4. Exit"<<endl;
}

bool CheckMove(int row,int col,int n) {
    int r,c;
    r=R%3;
    c=C%3;
    for (int i=1;i<10;i++) {
        if (board[i][C]==n||board[R][i]) {
            return false;
        }
    }
    for (int i=0;i<3;i++) {
        for (int j=0;j<3;j++) {
            if (board[i][j]==n) {
                return false;
            }
        }
    }
    return true;
}
void saveGame() {
    ofstream fout("sudoku_save.txt");
    if (!fout) {
        cout<<"\nError couldnt open file";
    }
    for (int i=0;i<R;i++) {
        for (int j=0;j<C;j++) {
            fout<<board[i][j]<<" ";
        }
        fout<<endl;
    }
    fout.close();

}
void playerMove() {
    int r,c,n;
    display();
    while (true) {
        cout<<"\nEnter row 1-9: ";
        cin>>r;
        while (r<1||r>9) {
            if (r<1||r>9) {
                cout<<"\n Wrong move! Re enter row: ";
                cin>>r;
            }
            if (r>1&&r<9)
                break;
        }
        cout<<"\nEnter column 1-9: ";
        cin>>c;
        while (c<1||c>9) {
            if (c<1||c>9) {
                cout<<"\n Wrong move! Re enter column: ";
                cin>>c;
            }
            if (c>1&&c<9)
                break;
        }
        cout<<"\nEnter number to input :";
        cin>>n;
        while (n<1||n>9) {
            if (n<1||n>9) {
                cout<<"\n Wrong move! Re enter number: ";
                cin>>n;
            }
            if (n>1&&n<9)
                break;
        }
    }
    r--;
    c--;
    if (board[r][c]!=0) {
        cout<<"\nCell already filled!";
        return;
    }
    if (CheckMove(r,c,n)) {
        board[r][c]=n;
        cout<<"\nCorrect move!";
    }
    else {
        cout<<"\nWrong move!";
    }
}
/* cout << "\nEnter row (1-9), column (1-9)";
    cout << " and number (1-9).";
    cout << "\nEnter 0 for row to return to menu.\n";

    cout << "\nRow: ";
    cin >> row;

    if (row==0)
        return;

    cout << "Column: ";
    cin >> col;

    cout << "Number: ";
    cin >> num;

    if (row<1 || row>9 || col<1 || col>9 ||
        num<1 || num>9) {

        cout << "\nInvalid input! Try again.\n";
        return;
    }

    row--;
    col--;

    if (original[row][col]!=0) {

        cout << "\nYou cannot change an original number!\n";
        return;
    }

    if (grid[row][col]!=0) {

        cout << "\nThis cell is already filled!\n";
        return;
    }

    if (isSafe(row,col,num)) {

        grid[row][col]=num;

        cout << "\nCorrect move!\n";

        if (checkWin()) {

            display();
 */