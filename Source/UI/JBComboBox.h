#pragma once

#include <JuceHeader.h>
#include "JBLookAndFeel.h"

class JBComboBox : public juce::ComboBox
{
public:

    JBComboBox();

    ~JBComboBox() override = default;

private:

    JBLookAndFeel lookAndFeel;

    JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR(JBComboBox)
};