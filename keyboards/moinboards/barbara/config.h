#pragma once

/* Key matrix size */
#define MATRIX_ROWS 5
#define MATRIX_COLS 10

/* PAM8403 amplifier input on GP8 (PWM4, channel A) */
#define AUDIO_PIN GP8
#define AUDIO_PWM_DRIVER PWMD4
#define AUDIO_PWM_CHANNEL RP2040_PWM_CHANNEL_A
#define AUDIO_INIT_DELAY
