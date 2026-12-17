
#ifndef __JUCE_PLUGIN_CHARACTERISTICS_H__
#define __JUCE_PLUGIN_CHARACTERISTICS_H__

#define JUCE_VST3_CAN_REPLACE_VST2 0

#define JucePlugin_Name                     "Revitalium"
#define JucePlugin_Desc                     "Revitalium"
#define JucePlugin_Manufacturer             "nacl-gb3"
#define JucePlugin_ManufacturerCode         'NACL'
#define JucePlugin_ManufacturerEmail        "info@nacl-gb3"
// #define JucePlugin_ManufacturerWebsite      "vitalium.distrho.kx.studio"
#define JucePlugin_ManufacturerWebsite      "nacl-gb3.github.io"
#define JucePlugin_PluginCode               'RVta'

#define JucePlugin_VersionCode              0x10006
#define JucePlugin_VersionString            "1.0.6"

#define JucePlugin_MaxNumInputChannels              0
#define JucePlugin_MaxNumOutputChannels             2
#define JucePlugin_PreferredChannelConfigurations   { 0, 2 }
#define JucePlugin_IsSynth                          1
#define JucePlugin_WantsMidiInput                   1
#define JucePlugin_ProducesMidiOutput               0
#define JucePlugin_SilenceInProducesSilenceOut      0
#define JucePlugin_EditorRequiresKeyboardFocus      1 // pluginEditorRequiresKeys
#define JucePlugin_IsMidiEffect                     0

// aaxIdentifier="audio.vial.synth"
// pluginAUExportPrefix="vial"
// pluginRTASCategory=""
// pluginAAXCategory="2048"

#define JucePlugin_VSTUniqueID              JucePlugin_PluginCode
#define JucePlugin_VSTCategory              kPlugCategSynth

#define JucePlugin_LV2URI                   "urn:nacl-gb3:revitalium"
#define JucePlugin_LV2Category              "InstrumentPlugin"
#define JucePlugin_WantsLV2Latency          0
#define JucePlugin_WantsLV2State            1
#define JucePlugin_WantsLV2TimePos          1
#define JucePlugin_WantsLV2Presets          0

#endif
