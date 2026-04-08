class Board{
    private:
        int board[6][7];

    public:
        Board();
        void printBoard();
        bool makeMove(int col, int player);
        bool checkWin(int player);
        bool isFull();
        int getCell(int row, int col);
        void setCell(int row, int col, int value);
};