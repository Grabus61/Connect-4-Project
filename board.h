class Board{
    private:
        int board[6][7];

    public:
        Board();
        void printBoard();
        bool makeMove(int col, int player);
};