#include "JBLookAndFeel.h"

JBLookAndFeel::JBLookAndFeel()
{
    setColour(juce::PopupMenu::backgroundColourId,
        juce::Colours::white);

    setColour(juce::PopupMenu::textColourId,
        juce::Colours::black);

    setColour(juce::PopupMenu::highlightedBackgroundColourId,
        juce::Colour(0xff1A73E8));

    setColour(juce::PopupMenu::highlightedTextColourId,
        juce::Colours::white);
}

juce::Font JBLookAndFeel::getComboBoxFont(juce::ComboBox&)
{
    return { 15.0f };
}

void JBLookAndFeel::drawComboBox(juce::Graphics& g,
    int width,
    int height,
    bool,
    int,
    int,
    int,
    int,
    juce::ComboBox&)
{
    g.setColour(juce::Colour(0xff3A3A3A));
    g.fillRoundedRectangle(0, 0, (float)width, (float)height, 6.0f);

    g.setColour(juce::Colour(0xff606060));
    g.drawRoundedRectangle(0.5f, 0.5f,
        width - 1.0f,
        height - 1.0f,
        6.0f,
        1.0f);

    juce::Path arrow;

    arrow.addTriangle((float)width - 18.0f,
        height * 0.40f,

        (float)width - 8.0f,
        height * 0.40f,

        (float)width - 13.0f,
        height * 0.65f);

    g.setColour(juce::Colours::white);
    g.fillPath(arrow);
}

void JBLookAndFeel::drawPopupMenuBackground(juce::Graphics& g,
    int width,
    int height)
{
    g.fillAll(juce::Colours::white);
}

void JBLookAndFeel::drawPopupMenuItem(
    juce::Graphics& g,
    const juce::Rectangle<int>& area,
    bool,
    bool isHighlighted,
    bool,
    bool,
    bool,
    const juce::String& text,
    const juce::String&,
    const juce::Drawable*,
    const juce::Colour*)
{
    if (isHighlighted)
    {
        g.setColour(juce::Colour(0xff1A73E8));
        g.fillRect(area);
        g.setColour(juce::Colours::white);
    }
    else
    {
        g.setColour(juce::Colours::black);
    }

    g.setFont(15.0f);

    g.drawText(text,
        area.reduced(12, 0),
        juce::Justification::centredLeft);
}