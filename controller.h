//
// Created by artyk on 28.04.2026.
//

#ifndef LAB_KRESTIKI_CONTROLLER_H
#define LAB_KRESTIKI_CONTROLLER_H

#include "View.h"
#include "game.h"

class Controller : public QObject {
    Q_OBJECT
public:
    Controller(View &view, Game& game,  QObject *parent = nullptr);
    void restart();

private:
    void onButtonClick();
    void onClearClick();
    View &view;
    Game& game;
    QVector<QPushButton*> btns;
};
#endif //LAB_KRESTIKI_CONTROLLER_H