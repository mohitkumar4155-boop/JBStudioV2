#pragma once

#include <JuceHeader.h>

class JBLabel : public juce::Label
{
public:

    enum class Style
    {
        Title,
        Subtitle,
        Normal,
        Footer
    };

    JBLabel(const juce::String& text = "");

    void setStyle(Style style);

private:

    Style currentStyle = Style::Normal;

    JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR(JBLabel)
};