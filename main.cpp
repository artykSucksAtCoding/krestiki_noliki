#include <QApplication>
#include <QInputDialog>
#include "Controller.h"
#include "View.h"
#include "game.h"

int n = 3;

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);
    if (argc > 1) {
        n = std::stoi(argv[1]);
    }
    View view(nullptr, n);
    view.setWindowTitle("Нолики-Крестики");
    view.setMinimumWidth(720);
    view.setMinimumHeight(480);
    Game game(n);

    Controller controller(view, game);

    view.show();
    return app.exec();
}


