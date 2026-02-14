/*
  ==============================================================================

    This file contains the basic framework code for a JUCE plugin editor.

  ==============================================================================
*/

#pragma once

#include <JuceHeader.h>
#include "PluginProcessor.h"
#include "RotaryKnob.h"
#include "LookAndFeel.h"
//==============================================================================
/**
*/
class MonoFlangerV1AudioProcessorEditor  : public juce::AudioProcessorEditor
{
public:
    MonoFlangerV1AudioProcessorEditor (MonoFlangerV1AudioProcessor&);
    ~MonoFlangerV1AudioProcessorEditor() override;

    //==============================================================================
    void paint (juce::Graphics&) override;
    void resized() override;

private:
    // This reference is provided as a quick way for your editor to
    // access the processor object that created it.
    MonoFlangerV1AudioProcessor& audioProcessor;

    RotaryKnob mixKnob {"MIX", audioProcessor.apvts, mixParamID, false, false};
    RotaryKnob rateKnob {"RATE", audioProcessor.apvts, rateParamID, false, false};
    RotaryKnob depthKnob {"DEPTH", audioProcessor.apvts, depthParamID, false, false};
    RotaryKnob regenKnob {"REGEN", audioProcessor.apvts, feedbackParamID, true, false};
    
    juce::GroupComponent paramGroup;
    
    juce::DropShadow edgeBlur {juce::Colours::black, 6, {0, 0}};
    
    juce::TextButton bypassButton;
    // juce::AudioProcessorValueTreeState::ButtonAttachment bypassAttachment {audioProcessor.apvts, bypassParamID.getParamID(), bypassButton};
    
    std::unique_ptr<juce::AudioProcessorValueTreeState::ButtonAttachment> bypassAttachment;

    
    PedalButtonLookAndFeel pedalButtonLookAndFeel;
    
    
    JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR (MonoFlangerV1AudioProcessorEditor)
};
