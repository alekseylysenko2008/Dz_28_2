#pragma once
#include "Book.h"
#include "Voice_recording.h"

class Talking_book : public Book, public Voice_recording {
protected:
    int tapes;

public:
    Talking_book(
        std::string author,
        std::string edition,
        std::string publicationDate,
        long isbn,
        std::string speaker,
        int duration,
        std::string recordingDate,
        int tapes
    );

    void show() const;
};
