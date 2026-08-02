#pragma once

#include <JuceHeader.h>
#include "JBPanel.h"

class JBWindow : public JBPanel
{
public:
    JBWindow();
    ~JBWindow() override = default;

    void paint(juce::Graphics& g) override;

    void setTitle(const juce::String& newTitle);

private:

    juce::String title;

    JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR(JBWindow)
};