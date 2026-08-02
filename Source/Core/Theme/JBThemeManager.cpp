#include "JBThemeManager.h"

JBThemeManager::JBThemeManager()
{
    currentColours = JBTheme::getTheme(currentTheme);
}

JBThemeManager& JBThemeManager::getInstance()
{
    static JBThemeManager manager;
    return manager;
}

void JBThemeManager::setTheme(JBTheme::ThemeType newTheme)
{
    currentTheme = newTheme;
    currentColours = JBTheme::getTheme(newTheme);
}

JBTheme::ThemeType JBThemeManager::getCurrentTheme() const
{
    return currentTheme;
}

const JBTheme::ThemeColours&
JBThemeManager::colours() const
{
    return currentColours;
}