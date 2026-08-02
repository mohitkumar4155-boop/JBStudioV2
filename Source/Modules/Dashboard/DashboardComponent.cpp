#include "DashboardComponent.h"

DashboardComponent::DashboardComponent()
    : newProjectButton("New Project"),
    openProjectButton("Open Project"),
    settingsButton("Settings"),
    exitButton("Exit")
{
    setTitle("Dashboard");

    addAndMakeVisible(titleLabel);
    addAndMakeVisible(subTitleLabel);
    addAndMakeVisible(versionLabel);

    addAndMakeVisible(themeBox);

    addAndMakeVisible(newProjectButton);
    addAndMakeVisible(openProjectButton);
    addAndMakeVisible(settingsButton);
    addAndMakeVisible(exitButton);

    titleLabel.setText("JB STUDIO", juce::dontSendNotification);
    titleLabel.setJustificationType(juce::Justification::centred);
    titleLabel.setFont(juce::Font(34.0f, juce::Font::bold));

    subTitleLabel.setText(
        "Professional Digital Audio Workstation",
        juce::dontSendNotification);

    subTitleLabel.setJustificationType(
        juce::Justification::centred);

    versionLabel.setText(
        "Version 2.0 Alpha",
        juce::dontSendNotification);

    versionLabel.setJustificationType(
        juce::Justification::centred);

    themeBox.addItem("FL Studio Dark", 1);
    themeBox.addItem("FL Studio Black", 2);
    themeBox.addItem("Studio One", 3);
    themeBox.addItem("Cubase", 4);
    themeBox.addItem("Ableton", 5);
    themeBox.addItem("JB Neon", 6);

    themeBox.setSelectedId(1);
}

void DashboardComponent::paint(juce::Graphics& g)
{
    JBWindow::paint(g);
}

void DashboardComponent::resized()
{
    auto area = getLocalBounds();

    titleLabel.setBounds(0, 55, getWidth(), 40);

    subTitleLabel.setBounds(0, 100, getWidth(), 24);

    int bw = 240;
    int bh = 42;
    int gap = 18;

    int x = (getWidth() - bw) / 2;

    newProjectButton.setBounds(x, 180, bw, bh);

    openProjectButton.setBounds(x, 180 + (bh + gap), bw, bh);

    settingsButton.setBounds(x, 180 + (bh + gap) * 2, bw, bh);

    exitButton.setBounds(x, 180 + (bh + gap) * 3, bw, bh);

    themeBox.setBounds(
        getWidth() - 250,
        getHeight() - 55,
        220,
        30);

    versionLabel.setBounds(
        20,
        getHeight() - 55,
        250,
        30);
}