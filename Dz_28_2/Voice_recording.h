#pragma once
#include <string>

class Voice_recording {
protected:
    std::string speaker;
    int duration;
    std::string recordingDate;

public:
    Voice_recording(std::string s, int d, std::string date);
    void showVoice() const;
};
