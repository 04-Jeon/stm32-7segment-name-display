#include "mbed.h"

DigitalOut a(D1);
DigitalOut b(D2);
DigitalOut c(D3);
DigitalOut d(D4);
DigitalOut e(D5);
DigitalOut f(D6);
DigitalOut g(D7);

DigitalIn PB1(D8, PullUp);
DigitalIn button(PC_13, PullUp);

void show(char letter) {
    // CHANGE 1: Reset all seven segments before displaying a character.
    // This ensures that each character is displayed independently
    // without being affected by the previous character's output.
    a = b = c = d = e = f = g = false;

    if (letter == 'S') {
        a = c = d = f = true;
    }
    else if (letter == 'E') {
        a = d = e = f = g = true;
    }
    else if (letter == 'U') {
        c = d = e = true;
    }
    else if (letter == 'N') {
        c = e = g = true;
    }
    else if (letter == 'G') {
        a = c = d = e = f = true;
    }
    else if (letter == 'J') {
        a = c = d = true;
    }
    else if (letter == 'O') {
        c = d = e = g = true;
    }
    else if (letter == '1') {
        b = c = true;
    }
}

int main() {
    if (button == false) {
        show('S'); thread_sleep_for(1000);
        show('E'); thread_sleep_for(1000);
        show('U'); thread_sleep_for(1000);
        show('N'); thread_sleep_for(1000);
        show('G'); thread_sleep_for(1000);
      
        // CHANGE 2: Turn OFF all seven segments after displaying the sequence.
        a = b = c = d = e = f = g = false;
    }

    if (PB1 == false) {
        show('J'); thread_sleep_for(1000);
        show('E'); thread_sleep_for(1000);
        show('O'); thread_sleep_for(1000);
        show('N'); thread_sleep_for(1000);
        show('1'); thread_sleep_for(1000);
      
      // Reset all seven segments after displaying the sequence.
        a = b = c = d = e = f = g = false;
    }

    NVIC_SystemReset();
}
