#include<iostream>
#include<fstream>
using namespace std;
void displayMenu();
void playerMove();
void undo();
bool checkWin(int board[][9]);
bool CheckMove(int row,int col,int n);
const int R=9;
const int C=9;
int lastRow=-1,lastCol=-1,lastValue=0;
bool e=false;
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
void newGame();
void display();
void saveGame();
void loadGame();
int main() {
    int choice=0;
    int n,row,col;
    while (true) {
        displayMenu();
        cout<<"\nEnter your choice : ";
        cin>>choice;
        switch (choice) {
            case 1:{
                newGame();
                break;
            }
            case 2: {
                playerMove();
                break;
            }
            case 3: {
                saveGame();
                break;

            }
            case 4: {
                loadGame();
                break;
            }
            case 5: {
                cout<<"\nThanks for playing!";
                return 0;
            }
            default: {
                cout<<"Wrong option";
                break;
            }
        }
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
    cout<<"\n--------------- MENU --------------- "<<endl;
    cout<<"1. New Game"<<endl;
    cout<<"2. Play Move"<<endl;
    cout<<"3. Save Game"<<endl;
    cout<<"4. Load Game"<<endl;
    cout<<"5. Exit";
}
bool CheckMove(int row,int col,int n) {
    int r,c;
    r=row-row%3;
    c=col-col%3;
    for(int i=0;i<9;i++) {
        if (board[row][i]==n||board[i][col]==n) {
            return false;
        }
    }
    for (int i=0;i<3;i++) {
        for (int j=0;j<3;j++) {
            if (board[i+r][c+j]==n) {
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
        return;
    }
    for (int i=0;i<R;i++) {
        for (int j=0;j<C;j++) {
            fout<<board[i][j]<<" ";
        }
        fout<<endl;
    }
    fout.close() ;
    cout<<"\nGame saved!";

}

void playerMove() {
    int r,c,n;
    display();
    // while (true) {
    cout<<"\nEnter row 1-9 (-1 to exit): ";
    cin>>r;
    if (r==-1) {
        cout<<"Goodbye!";
        exit(0);
    }
    if (r==0) {
        undo();
        return;
    }
    while (r<1||r>9) {
        if (r<1||r>9) {
            cout<<"\n Wrong move! Re enter row: ";
            cin>>r;
        }
        if (r>1&&r<9)
            break;
    }
    cout<<"\nEnter column 1-9 (-1 to exit): ";
    cin>>c;
    if (c==-1) {
        cout<<"Goodbye!";
        exit(0);
    }
    if (c==0) {
        undo();
        return;
    }
    while (c<1||c>9) {
        if (c<1||c>9) {
            cout<<"\n Wrong move! Re enter column: ";
            cin>>c;
        }
        if (c>1&&c<9)
            break;
    }
    cout<<"\nEnter number to input (-1 to exit):";
    cin>>n;
    if (n==-1) {
        cout<<"Goodbye!";
        exit(0);
    }
    if (n==0) {
        undo();
        return;
    }
    while (n<1||n>9) {
        if (n<1||n>9) {
            cout<<"\n Wrong move! Re enter number: ";
            cin>>n;
        }
        if (n>1&&n<9)
            break;
    }
// }
    r--;
    c--;
    if (board[r][c]!=0) {
        cout<<"\nCell has already been filled!";
        return;
    }
    if (CheckMove(r,c,n)) {
        board[r][c]=n;
        e=true;
        lastRow=r;
        lastCol=c;
        lastValue=n;
        cout<<"\nCorrect move";
        if (checkWin(board)) {
            display();
            cout<<"\nCongratulations, U win;";
        }
    }
    else {
        cout<<"\nWrong move!";
    }
    cout<<endl;
    display();
}
bool checkWin(int board[][9]) {
    for (int i=0;i<9;i++) {
        for (int j=0;j<9;j++) {
            if (board[i][j]==0) {
                return false;
            }
            int n=board[i][j];
            board[i][j]=0;
            if (!CheckMove(i,j,n)) {
                board[i][j]=n;
                return false;
            }
            board[i][j]=n;
        }
    }

    return true;
}
void newGame() {
    lastRow = -1;
    lastCol = -1;
    lastValue = 0;
    e = false;
    int new_board[R][C] = {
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
    for (int i=0;i<9;i++) {
        for (int j=0;j<9;j++) {
            board[i][j]=new_board[i][j];
        }
    }
    cout<<"\nNew game start.";
    display();
}
void loadGame() {
    ifstream fin("sudoku_save.txt");
    if (!fin) {
        cout<<"\nError couldnt open file";
        return;
    }

    cout<<"Game loading...."<<endl<<endl;
    bool e=false;
    int lastRow=-1,lastCol=-1,lastValue=0;
    for (int i = 0; i < R; i++) {
        for (int j = 0; j < C; j++) {
            fin >> board[i][j];
        }
    }
    fin.close() ;
    cout << "\nGame loaded successfully!"<<endl<<endl;
     display();
}
void undo() {
    if (e==false) {
        cout<<"\nUndo not possible";
        return;
    }
    board[lastRow][lastCol]=0;
    cout<<"\nUndo has been successful";
    lastRow=-1;
    lastCol=-1;
    lastValue=0;
    e=false;
    display();
}