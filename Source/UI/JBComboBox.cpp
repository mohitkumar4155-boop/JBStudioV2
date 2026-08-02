#include "JBComboBox.h"

JBComboBox::JBComboBox()
{
    setLookAndFeel(&lookAndFeel);

    setJustificationType(juce::Justification::centredLeft);

    setColour(textColourId, juce::Colours::white);

    setColour(backgroundColourId,
        juce::Colour(0xff3A3A3A));

    setColour(outlineColourId,
        juce::Colour(0xff606060));

    setColour(arrowColourId,
        juce::Colours::white);
}