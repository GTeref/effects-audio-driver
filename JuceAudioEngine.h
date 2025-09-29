#pragma once

#include <JuceHeader.h>
#include <functional>

class JuceAudioEngine : public juce::AudioAppComponent
{

public: 
	JuceAudioEngine();
	~JuceAudioEngine() override;

	void prepareToPlay(int samplesPerBlockExpected, double sampleRate) override;
	void getNextAudioBlock(const juce::AudioSourceChannelInfo& bufferToFill) override;
	void releaseResources() override;

	void setSpeedFactor(float speed);
	void setReverbAmount(float reverb);
	void setEffectsEnabled(bool enabled);