#pragma once

#include <JuceHeader.h>
#include "../Core/Theme/JBThemeManager.h"

class JBButton : public juce::Button
{
public:
    JBButton(const juce::String& text = "");

    void paintButton(juce::Graphics& g,
        bool shouldDrawButtonAsHighlighted,
        bool shouldDrawButtonAsDown) override;

private:
    JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR(JBButton)
};