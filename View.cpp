//
// Created by artyk on 28.04.2026.
//

#include "View.h"
#include <QMessageBox>


View:: View(QWidget *parent, int n) : QWidget(parent) {
    layout = new QVBoxLayout(this);
    top_row = new QHBoxLayout();
    buttons_layout = new QGridLayout();

    layout->addLayout(top_row);
    layout->addLayout(buttons_layout);

    turn = new QLabel("Player1", this);
    turn->setMinimumSize(200, 100);
    QFont font = turn->font();
    font.setPointSize(20);
    turn->setFont(font);
    turn->setAlignment(Qt::AlignCenter);


    clear = new QPushButton("Clear", this);
    QFont font1 = clear->font();
    font1.setPointSize(20);
    clear->setFont(font1);
    clear->setMinimumSize(200, 100);

    play_with_computer = new QPushButton("Игра с компом(рил умный)", this);
    QFont font2 = play_with_computer->font();
    font2.setPointSize(20);
    play_with_computer->setFont(font1);
    play_with_computer->setMinimumSize(200, 100);

    top_row->addWidget(clear);
    top_row->addWidget(play_with_computer);
    top_row->addWidget(turn);
    for (int i = 0; i < n; i++) {
        for (int  j = 0; j < n; j++) {
            QPushButton *btn = new QPushButton("CLICK ME", this);
            btn->setMinimumSize(60, 60);
            buttons.push_back(btn);
            buttons_layout->addWidget(btn, i, j);
        }
    }
}

void View::change_button(QPushButton *button, int move) {
    if (move % 2 == 0) {
        button->setText("X");
    } else {
        button->setText("O");
    }
}

void View::change_player(int move) {
    if (move % 2 == 0) {
        turn->setText("Player1");
    } else {
        turn->setText("Player2");
    }
}


QVector<QPushButton*>& View::getButtons() {
    return buttons;
}

QPushButton* View::get_clear_button() {
    return clear;
}

QGridLayout* View::get_layout() {
    return buttons_layout;
}

void View::clean() {
    turn->setText("Player1");
    int n = buttons.size();
    for (int i = 0; i < n; i++) {
        buttons[i]->setText("CLICK ME");
        buttons[i]->setEnabled(true);
    }
}

void View::result_screen(QString& winner_name) {
    QMessageBox::information(this, "Конец игры", "Победитель: " + winner_name);
}