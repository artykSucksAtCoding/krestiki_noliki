//
// Created by artyk on 28.04.2026.
//

#ifndef LAB_KRESTIKI_VIEW_H
#define LAB_KRESTIKI_VIEW_H

#include <QGridLayout>
#include <QVector>
#include <QLabel>
#include <QPushButton>
#include <QSignalMapper>

class View : public QWidget {
    Q_OBJECT

public:
    explicit View(QWidget *parent = nullptr, int n = 3);
    QVector<QPushButton*>& getButtons();
    void change_button(QPushButton* button, int move);
    QGridLayout* get_layout();
    void clean();
    void change_player(int move_count);
    QPushButton* get_clear_button();
    void result_screen(QString& winner_name);

private:
    QVBoxLayout *layout;
    QHBoxLayout *top_row;
    QLabel *turn;
    QPushButton *clear;
    QPushButton *play_with_computer;
    QGridLayout *buttons_layout;
    QVector<QPushButton*> buttons;
};

#endif //LAB_KRESTIKI_VIEW_H