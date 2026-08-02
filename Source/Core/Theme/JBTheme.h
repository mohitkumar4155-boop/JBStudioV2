#pragma once

#include <JuceHeader.h>

namespace JBTheme
{
    enum class ThemeType
    {
        FLStudioDark = 0,
        FLStudioBlack,
        StudioOne,
        Cubase,
        Ableton,
        JBNeon
    };

    struct ThemeColours
    {
        juce::Colour background;
        juce::Colour panel;
        juce::Colour toolbar;
        juce::Colour button;
        juce::Colour buttonHover;
        juce::Colour buttonDown;

        juce::Colour accent;
        juce::Colour accent2;

        juce::Colour text;
        juce::Colour subText;

        juce::Colour grid;
        juce::Colour border;
    };

    ThemeColours getTheme(ThemeType type);
}