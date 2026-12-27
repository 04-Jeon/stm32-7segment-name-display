#include "mbed.h"
// Write your function here
    DigitalOut a(D1); //linked 'a' with D1(Defining a~g)
    DigitalOut b(D2); //linked 'b' with D2
    DigitalOut c(D3); //linked 'c' with D3
    DigitalOut d(D4); //linked 'd' with D4
    DigitalOut e(D5); //linked 'e' with D5
    DigitalOut f(D6); //linked 'f' with D6
    DigitalOut g(D7); //linked 'g' with D7
    // Initialise the digital pins D4 and D5 as inputs
    DigitalIn PB1(D8,PullUp); //external button //PB1상태 선언
    DigitalIn button(PC_13,PullUp); //linking B1 with blue button in mainboard

    void show(char letter){ //declaring what 'show()' is in int main
        a=b=c=d=e=f=false; //turning off all segments
        if (letter == 'S') {
            a=c=d=f=true; //S->output에 연결했는데 true라는 값에 저장함(true, false의 역할은 mbed헤드파일에 저장됨되어있는거임)
        }
        else if(letter == 'E'){
            a=d=e=f=g=true; //E
            c=false; //(turning off c led in 7-segmant display
        }
        else if(letter == 'U'){
            c=d=e=true;  //U
            a=f=g=false;
        }
        else if(letter =='N'){
            c=e=g=true;     //N
            d=false;
        }
        else if(letter =='G'){
            a=c=d=e=f=true;  //G (First 5 letters from first name)
            g=false;
        }
        else if(letter == 'J'){
            b=e=g=f=false;
            a=c=d=true;   //J (Family name)
        }
        else if(letter =='O'){
            c=d=e=g=true;  //O
            a=b=f=false;
        }
        else if(letter =='1'){
            b=c=true;  //1
            e=g=false;
        }
    }

int main()
{   // Initialise the digital pins D1 to D7 as outputs
    if (button == false) {  //if statement will run when button state is false, which means its pressed
        show ('S');  //calling the void function
        thread_sleep_for(1000);
        show ('E');
        thread_sleep_for(1000);
        show ('U');
        thread_sleep_for(1000);
        show ('N');
        thread_sleep_for(1000);
        show ('G');
        thread_sleep_for(1000);
        a=c=d=e=f=false; //turning the display to defult after printing first name
     //By changnig the state of K as K=0 at the end of if statement, it breaks the condition for the while loop.
        }  //while loop시작하기 전에 K=1이라고 선언하여 true로 만들고(바이너리), is statemet 안에 K=0로 다시 선언해서 while loop가 실행될 조건을 어긋나게 해서 while loop 탈출함

    if (PB1== false) {  //if the button(PB1) is pressed
    show('J');
    thread_sleep_for(1000);
    show('E');
    thread_sleep_for(1000);
    show('O');
    thread_sleep_for(1000);
    show('N');
    thread_sleep_for(1000);
    show('1');
    thread_sleep_for(1000);
    b=c=false;
    }

   NVIC_SystemReset();
}
