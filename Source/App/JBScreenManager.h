#pragma once

#include <JuceHeader.h>

class JBScreenManager
{
public:

    enum class Screen
    {
        Dashboard = 0,
        Workspace
    };

    static JBScreenManager& getInstance();

    void setCurrentScreen(Screen screen);

    Screen getCurrentScreen() const;

private:

    JBScreenManager() = default;

    Screen currentScreen = Screen::Dashboard;
};