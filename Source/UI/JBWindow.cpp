#include "JBWindow.h"

JBWindow::JBWindow()
{
}

void JBWindow::setTitle(const juce::String& newTitle)
{
    title = newTitle;
    repaint();
}

void JBWindow::paint(juce::Graphics& g)
{
    JBPanel::paint(g);

    auto& c = JBThemeManager::getInstance().colours();

    auto header = getLocalBounds().removeFromTop(34);

    g.setColour(c.toolbar);
    g.fillRect(header);

    g.setColour(c.border);
    g.drawLine(0.0f,
        (float)header.getBottom(),
        (float)getWidth(),
        (float)header.getBottom());

    g.setColour(c.text);

    g.setFont(16.0f);

    g.drawText(title,
        header.reduced(10, 0),
        juce::Justification::centredLeft);
}