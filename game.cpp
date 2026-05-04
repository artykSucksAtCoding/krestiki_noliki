//
// Created by artyk on 03.05.2026.
//

#include "game.h"
#include <algorithm>

Game:: Game(int n): n(n), move_count(0), board(n, std::vector<char>(n, 'E')) {}

int Game::get_move() {
    return move_count;
}

Result Game::make_move(int row, int col) {
    char c;
    if (move_count % 2 == 0) {
        board[row][col] = 'X';
        c = 'X';
    } else {
        board[row][col] = 'O';
        c = 'O';
    }
    move_count++;
    if (check_win(row, col, c)) {
        if (c == 'X') {
            return Result::X_win;
        } else {
            return Result::O_win;
        }
    } else {
        if (move_count != n*n) {
            return Result::Going;
        } else {
            return Result::Draw;
        }
    }
}

void Game::restart() {
    std::fill(board.begin(), board.end(), std::vector<char>(n, 'E'));
    move_count = 0;
}

bool Game:: check_win(int row, int col, char piece) {
    int check = 0;
    for (int i = 0; i < n; i++) {
        if (board[row][i] == piece) {
            check++;
        }
    }
    if (check == n) {
        return true;
    }
    check = 0;
    for (int i = 0; i < n; i++) {
        if (board[i][col] == piece) {
            check++;
        }
    }
    if (check == n) {
        return true;
    }
    check = 0;
    if (row == col) {
        for (int i = 0; i < n; i++) {
            if (board[i][i] == piece) {
                check++;
            }
        }
    }
    if (check == n) {
        return true;
    }
    check = 0;

    if (row+col == n-1) {
        for (int i = 0; i < n; i++) {
            if (board[i][n-1-i] == piece) {
                check++;
            }
        }
    }
    if (check == n) {
        return true;
    }
    return false;
}


