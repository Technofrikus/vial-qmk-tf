#pragma once

/* Key matrix size */
#define MATRIX_ROWS 5
#define MATRIX_COLS 10

#define AUDIO_PIN GP8
#define AUDIO_PWM_DRIVER PWMD4
#define AUDIO_PWM_CHANNEL RP2040_PWM_CHANNEL_A
#define AUDIO_INIT_DELAY

#define AUDIO_CLICKY
#define AUDIO_CLICKY_FREQ_DEFAULT 440.0f
#define AUDIO_CLICKY_DURATION_DEFAULT 10
#define AUDIO_CLICKY_ON_DEFAULT false

/* Audio tone multiplexing for simultaneous tones */
// #define AUDIO_ENABLE_TONE_MULTIPLEXING
// #define AUDIO_TONE_MULTIPLEXING_RATE_DEFAULT 200
// #define TEMPO_DEFAULT 240  // Increased for better simultaneous playback
