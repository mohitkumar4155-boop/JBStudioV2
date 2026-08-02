#include "JBPanel.h"

void JBPanel::paint(juce::Graphics& g)
{
    auto& c = JBThemeManager::getInstance().colours();

    g.fillAll(c.panel);

    g.setColour(c.border);

    g.drawRect(getLocalBounds(), 1);
}