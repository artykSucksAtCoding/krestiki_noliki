//
// Created by artyk on 28.04.2026.
//
#include "View.h"
#include "controller.h"
#include "game.h"
#include <QMessageBox>

Controller::Controller(View &view, Game& game, QObject *parent)
    : QObject(parent), view(view), game(game), btns(view.getButtons())
{

    for (int i = 0; i < btns.size(); i++) {
        connect(btns[i], &QPushButton::clicked, this, &Controller::onButtonClick);
    }
    connect(view.get_clear_button(), &QPushButton::clicked, this, &Controller::onClearClick);
}

void Controller::onButtonClick() {
    QPushButton* clickedButton = qobject_cast< QPushButton* >( sender() );
    if (clickedButton) {
        clickedButton->setEnabled(false);
        int index = view.get_layout()->indexOf(clickedButton);
        int row, col, rs, cs;
        view.get_layout()->getItemPosition(index, &row, &col, &rs, &cs);

        qDebug() << row <<  " " << col << " ";
        Result res = game.make_move(row, col);

        view.change_button(clickedButton, game.get_move());
        view.change_player(game.get_move());
        if (res != Result::Going) {

            QString winnerName = (game.get_move() % 2 == 0) ? "Крестики" : "Нолики";
            if (res == Result::Draw) {
                winnerName = "Ничья!";
            }
            view.result_screen(winnerName);
            restart();
        }
    }
    qDebug() << "Button clicked";
}

void Controller::onClearClick() {
     restart();
}

void Controller::restart() {
    view.clean();
    game.restart();
}