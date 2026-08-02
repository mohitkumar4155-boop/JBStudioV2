#include "JBLabel.h"

JBLabel::JBLabel(const juce::String& text)
{
    setText(text, juce::dontSendNotification);

    setColour(textColourId, juce::Colours::white);

    setJustificationType(juce::Justification::centred);
}

void JBLabel::setStyle(Style style)
{
    currentStyle = style;

    switch (style)
    {
    case Style::Title:

        setFont(juce::Font(34.0f, juce::Font::bold));

        break;

    case Style::Subtitle:

        setFont(juce::Font(18.0f));

        break;

    case Style::Footer:

        setFont(juce::Font(14.0f));

        break;

    default:

        setFont(juce::Font(16.0f));

        break;
    }
}