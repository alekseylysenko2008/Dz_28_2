#include "Talking_book.h"
#include <iostream>

using namespace std;

Talking_book::Talking_book(
    string author,
    string edition,
    string publicationDate,
    long isbn,
    string speaker,
    int duration,
    string recordingDate,
    int tapes
)
    : Book(author, edition, publicationDate, isbn),
    Voice_recording(speaker, duration, recordingDate)
{
    this->tapes = tapes;
}

void Talking_book::show() const {
    cout << "===== Talking Book =====" << endl;
    showBook();
    showVoice();
    cout << "Кількість касет: " << tapes << endl;
}
