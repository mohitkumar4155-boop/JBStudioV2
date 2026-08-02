#pragma once

#include <JuceHeader.h>
#include "../Core/Theme/JBThemeManager.h"

class JBPanel : public juce::Component
{
public:
    JBPanel() = default;
    ~JBPanel() override = default;

    void paint(juce::Graphics& g) override;

private:
    JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR(JBPanel)
};