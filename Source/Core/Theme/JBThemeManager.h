#pragma once

#include "JBTheme.h"

class JBThemeManager
{
public:

    static JBThemeManager& getInstance();

    void setTheme(JBTheme::ThemeType newTheme);

    JBTheme::ThemeType getCurrentTheme() const;

    const JBTheme::ThemeColours& colours() const;

private:

    JBThemeManager();

    JBTheme::ThemeType currentTheme =
        JBTheme::ThemeType::FLStudioDark;

    JBTheme::ThemeColours currentColours;
};