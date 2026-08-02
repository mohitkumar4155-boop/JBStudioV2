#include "JBScreenManager.h"

JBScreenManager& JBScreenManager::getInstance()
{
    static JBScreenManager manager;
    return manager;
}

void JBScreenManager::setCurrentScreen(Screen screen)
{
    currentScreen = screen;
}

JBScreenManager::Screen JBScreenManager::getCurrentScreen() const
{
    return currentScreen;
}