#pragma once

#include "../../UI/JBWindow.h"
#include "../../UI/JBButton.h"
#include "../../UI/JBComboBox.h"

class DashboardComponent : public JBWindow
{
public:

    DashboardComponent();
    ~DashboardComponent() override = default;

    void paint(juce::Graphics&) override;
    void resized() override;

private:

    JBButton newProjectButton;
    JBButton openProjectButton;
    JBButton settingsButton;
    JBButton exitButton;

    juce::Label titleLabel;
    juce::Label subTitleLabel;
    juce::Label versionLabel;

    JBComboBox themeBox;

    JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR(DashboardComponent)
};