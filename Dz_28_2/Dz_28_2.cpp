#include <iostream>
#include "Book.h"
#include "Voice_recording.h"
#include "Talking_book.h"

using namespace std;

int main() {
    setlocale(LC_ALL, "");
    Book book("Іван Франко", "1-ше", "1898", 123456789);
    Voice_recording voice("Олексій Гнатюк", 90, "2023");
    Talking_book talkingBook(
        "Леся Українка",
        "2-ге",
        "1911",
        987654321,
        "Наталя Сумська",
        120,
        "2024",
        4
    );

    cout << "=== Book ===" << endl;
    book.showBook();

    cout << "\n=== Voice recording ===" << endl;
    voice.showVoice();

    cout << "\n=== Talking book ===" << endl;
    talkingBook.show();

    return 0;
}
