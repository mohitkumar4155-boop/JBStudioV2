#include "MainComponent.h"

MainComponent::MainComponent()
{
    setSize(1280, 720);

    addAndMakeVisible(dashboard);
}

MainComponent::~MainComponent()
{
}

void MainComponent::paint(juce::Graphics& g)
{
    auto& c = JBThemeManager::getInstance().colours();

    g.fillAll(c.background);
}

void MainComponent::resized()
{
    dashboard.setBounds(getLocalBounds());
}