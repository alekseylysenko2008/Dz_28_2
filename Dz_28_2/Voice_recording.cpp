#include "Voice_recording.h"
#include <iostream>

using namespace std;

Voice_recording::Voice_recording(string s, int d, string date) {
    speaker = s;
    duration = d;
    recordingDate = date;
}

void Voice_recording::showVoice() const {
    cout << "Диктор: " << speaker << endl;
    cout << "Тривалість: " << duration << " хв" << endl;
    cout << "Дата запису: " << recordingDate << endl;
}
