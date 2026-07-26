#pragma once

/* Key matrix size */
#define MATRIX_ROWS 5
#define MATRIX_COLS 10

/* Speaker directly connected to GP8 (PWM4, channel A) with current-limiting resistor */
#define AUDIO_PIN GP8
#define AUDIO_PWM_DRIVER PWMD4
#define AUDIO_PWM_CHANNEL RP2040_PWM_CHANNEL_A
#define AUDIO_INIT_DELAY

/* Audio tone multiplexing for simultaneous tones */
// #define AUDIO_ENABLE_TONE_MULTIPLEXING
// #define AUDIO_TONE_MULTIPLEXING_RATE_DEFAULT 200
// #define TEMPO_DEFAULT 240  // Increased for better simultaneous playback
