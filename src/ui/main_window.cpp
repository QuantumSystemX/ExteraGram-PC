#include "main_window.h"

#include <QFrame>
#include <QHBoxLayout>
#include <QLabel>
#include <QListWidget>
#include <QListWidgetItem>
#include <QVBoxLayout>
#include <QWidget>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
{
    setupUi();
}

void MainWindow::setupUi()
{
    setWindowTitle("ExteraGram-PC");
    resize(1180, 760);
    setMinimumSize(900, 600);

    auto *root = new QWidget(this);
    auto *layout = new QHBoxLayout(root);
    layout->setContentsMargins(0, 0, 0, 0);
    layout->setSpacing(0);

    auto *sidebar = new QFrame(root);
    sidebar->setObjectName("sidebar");
    sidebar->setFixedWidth(280);

    auto *sidebarLayout = new QVBoxLayout(sidebar);
    sidebarLayout->setContentsMargins(14, 18, 14, 14);
    sidebarLayout->setSpacing(12);

    auto *brand = new QLabel("ExteraGram", sidebar);
    brand->setObjectName("brand");

    auto *subtitle = new QLabel("PC · Early development", sidebar);
    subtitle->setObjectName("subtitle");

    auto *chats = new QListWidget(sidebar);
    chats->setObjectName("chatList");
    chats->addItem(new QListWidgetItem("  All chats"));
    chats->addItem(new QListWidgetItem("  Personal"));
    chats->addItem(new QListWidgetItem("  Groups"));
    chats->addItem(new QListWidgetItem("  Channels"));
    chats->setCurrentRow(0);

    sidebarLayout->addWidget(brand);
    sidebarLayout->addWidget(subtitle);
    sidebarLayout->addSpacing(12);
    sidebarLayout->addWidget(chats, 1);

    auto *content = new QWidget(root);
    content->setObjectName("content");
    auto *contentLayout = new QVBoxLayout(content);
    contentLayout->setContentsMargins(36, 32, 36, 32);

    auto *heading = new QLabel("Welcome to ExteraGram-PC", content);
    heading->setObjectName("heading");

    auto *description = new QLabel(
        "The Windows desktop foundation is in place.\n"
        "Telegram connectivity and chat features will be added in upcoming steps.",
        content);
    description->setObjectName("description");
    description->setWordWrap(true);

    auto *notice = new QLabel("Not connected to Telegram", content);
    notice->setObjectName("notice");

    contentLayout->addWidget(heading);
    contentLayout->addWidget(description);
    contentLayout->addSpacing(18);
    contentLayout->addWidget(notice);
    contentLayout->addStretch();

    layout->addWidget(sidebar);
    layout->addWidget(content, 1);

    setCentralWidget(root);

    setStyleSheet(R"(
        QMainWindow, QWidget#content {
            background: #17151d;
            color: #f5f1fa;
        }
        QFrame#sidebar {
            background: #211d29;
            border-right: 1px solid #342d3e;
        }
        QLabel#brand {
            color: #e6b5ff;
            font-size: 23px;
            font-weight: 700;
        }
        QLabel#subtitle {
            color: #a99caf;
            font-size: 12px;
        }
        QListWidget#chatList {
            background: transparent;
            border: none;
            color: #e9e1ef;
            outline: none;
            font-size: 14px;
        }
        QListWidget#chatList::item {
            padding: 12px 8px;
            border-radius: 8px;
        }
        QListWidget#chatList::item:selected {
            background: #493253;
            color: white;
        }
        QLabel#heading {
            color: #f4e8fb;
            font-size: 27px;
            font-weight: 650;
        }
        QLabel#description {
            color: #b7adbf;
            font-size: 14px;
            line-height: 1.5;
        }
        QLabel#notice {
            color: #d7b6e8;
            background: #292131;
            border: 1px solid #46334f;
            border-radius: 9px;
            padding: 12px 15px;
        }
    )");
}
