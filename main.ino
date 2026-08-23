#include "L298N.h"
#include "Cytron.h"
#include "BTS7960.h"


 
//Pins
 
const int L298N_IN1 = PB12;
const int L298N_IN2 = PB13;
const int L298N_ENA = PA8;
 
const int CYTRON_DIR = PB14;
const int CYTRON_PWM = PA6;

const int BTS_RPWM = PA10;
const int BTS_LPWM = PA9;


void setup()
{
    L298N_init(
        L298N_IN1,
        L298N_IN2,
        L298N_ENA
    );

    Cytron_init(
        CYTRON_DIR,
        CYTRON_PWM
    );

    BTS_init(
        BTS_RPWM,
        BTS_LPWM
    );
}

void loop()
{
    // L298N {

    // Forward
    L298N_drive(
        L298N_IN1,
        L298N_IN2,
        L298N_ENA,
        100
    );

    delay(2000);
    // Stop
    L298N_drive(
        L298N_IN1,
        L298N_IN2,
        L298N_ENA,
        0
    );

    delay(2000);

    // Backward
    L298N_drive(
        L298N_IN1,
        L298N_IN2,
        L298N_ENA,
        -100
    );

    delay(2000);

    // Stop
    L298N_drive(
        L298N_IN1,
        L298N_IN2,
        L298N_ENA,
        0
    );

    delay(2000);
    // }
    // CYTRON MD10A {
    
    // Forward
    Cytron_drive(
        CYTRON_DIR,
        CYTRON_PWM,
        100
    );

    delay(2000);
    // Stop
    Cytron_drive(
        CYTRON_DIR,
        CYTRON_PWM,
        0
    );
    delay(2000);

    // Backward
    Cytron_drive(
        CYTRON_DIR,
        CYTRON_PWM,
        -100
    );

    delay(2000);
    // Stop
    Cytron_drive(
        CYTRON_DIR,
        CYTRON_PWM,
        0
    );

    delay(2000);
    // }

     
    // BTS7960 {
    // Forward
    BTS_drive(
        BTS_RPWM,
        BTS_LPWM,
        100
    );

    delay(2000);
    // Stop
    BTS_drive(
        BTS_RPWM,
        BTS_LPWM,
        0
    );

    delay(2000);
    // Backward
    BTS_drive(
        BTS_RPWM,
        BTS_LPWM,
        -100
    );

    delay(2000);
    // Stop
    BTS_drive(
        BTS_RPWM,
        BTS_LPWM,
        0
    );

    delay(2000);
}
// }
   