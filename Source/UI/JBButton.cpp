#include "JBButton.h"

JBButton::JBButton(const juce::String& text)
    : juce::Button(text)
{
    setName(text);
}

void JBButton::paintButton(juce::Graphics& g,
    bool highlighted,
    bool down)
{
    auto& c = JBThemeManager::getInstance().colours();

    auto colour = c.button;

    if (down)
        colour = c.buttonDown;
    else if (highlighted)
        colour = c.buttonHover;

    g.setColour(colour);
    g.fillRoundedRectangle(getLocalBounds().toFloat(), 6.0f);

    g.setColour(c.border);
    g.drawRoundedRectangle(getLocalBounds().toFloat().reduced(0.5f),
        6.0f,
        1.0f);

    g.setColour(c.text);

    g.setFont(15.0f);

    g.drawText(getName(),
        getLocalBounds(),
        juce::Justification::centred);
}