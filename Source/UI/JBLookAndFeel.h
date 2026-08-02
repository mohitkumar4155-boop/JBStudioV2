#pragma once

#include <JuceHeader.h>

class JBLookAndFeel : public juce::LookAndFeel_V4
{
public:

    JBLookAndFeel();

    void drawComboBox(juce::Graphics&,
        int width,
        int height,
        bool,
        int,
        int,
        int,
        int,
        juce::ComboBox&) override;

    juce::Font getComboBoxFont(juce::ComboBox&) override;

    void drawPopupMenuBackground(juce::Graphics&,
        int width,
        int height) override;

    void drawPopupMenuItem(juce::Graphics&,
        const juce::Rectangle<int>&,
        bool,
        bool,
        bool,
        bool,
        bool,
        const juce::String&,
        const juce::String&,
        const juce::Drawable*,
        const juce::Colour*) override;
};