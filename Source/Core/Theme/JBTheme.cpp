#include "JBTheme.h"

namespace JBTheme
{

    ThemeColours getTheme(ThemeType type)
    {
        switch (type)
        {
        case ThemeType::FLStudioDark:
        {
            return
            {
                juce::Colour(0xff2B2B2B), // background
                juce::Colour(0xff3A3A3A), // panel
                juce::Colour(0xff454545), // toolbar
                juce::Colour(0xff5A5A5A), // button
                juce::Colour(0xff6A6A6A), // hover
                juce::Colour(0xff777777), // down

                juce::Colour(0xffFF8C00), // accent
                juce::Colour(0xff7ED321), // accent2

                juce::Colours::white,
                juce::Colour(0xffCFCFCF),

                juce::Colour(0xff505050),
                juce::Colour(0xff202020)
            };
        }

        default:
            return getTheme(ThemeType::FLStudioDark);
        }
    }

}