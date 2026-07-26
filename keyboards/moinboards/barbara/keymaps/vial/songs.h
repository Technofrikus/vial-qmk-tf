#pragma once

#include "audio.h"

/*
 * ==========================================================================
 *  RICK ROLL
 * ==========================================================================
 */

#define RICK_ROLL_SONG \
    E__NOTE(_A4), E__NOTE(_B4), E__NOTE(_D5), E__NOTE(_B4), \
    Q__NOTE(_FS5), Q__NOTE(_FS5), H__NOTE(_E5),              \
    E__NOTE(_A4), E__NOTE(_B4), E__NOTE(_D5), E__NOTE(_B4), \
    Q__NOTE(_E5),  Q__NOTE(_E5),  E__NOTE(_D5), E__NOTE(_CS5), H__NOTE(_B4), \
    E__NOTE(_A4), E__NOTE(_B4), E__NOTE(_D5), E__NOTE(_B4), \
    Q__NOTE(_D5),  Q__NOTE(_E5),  Q__NOTE(_CS5), E__NOTE(_A4), \
    Q__NOTE(_A4),  Q__NOTE(_E5),  H__NOTE(_D5)

static void play_never_song(void) {
    static float song[][2] = { RICK_ROLL_SONG };
    audio_set_tempo(50);
    PLAY_SONG(song);
}

/*
 * ==========================================================================
 *  POWERUP MELODIES
 * ==========================================================================
 */

static uint16_t powerup_1_notes[] = {
    NOTE_C4, NOTE_G3, NOTE_C4, NOTE_E4, NOTE_G4, NOTE_C5, NOTE_G4, NOTE_GS3,
    NOTE_C4, NOTE_DS4, NOTE_GS4, NOTE_DS4, NOTE_GS4, NOTE_C5, NOTE_DS5, NOTE_GS5,
    NOTE_DS5, NOTE_D4, NOTE_F4, NOTE_AS4, NOTE_F4, NOTE_AS4, NOTE_D5, NOTE_F5,
    NOTE_D5, NOTE_F5, NOTE_AS5, NOTE_F5
};

static uint16_t powerup_2_notes[] = {
    NOTE_C5, NOTE_G4, NOTE_C5, NOTE_E5, NOTE_G5, NOTE_C6, NOTE_G5, NOTE_GS4,
    NOTE_C5, NOTE_DS5, NOTE_GS5, NOTE_DS5, NOTE_GS5, NOTE_C6, NOTE_DS6, NOTE_GS6,
    NOTE_DS6, NOTE_D5, NOTE_F5, NOTE_AS5, NOTE_F5, NOTE_AS5, NOTE_D6, NOTE_F6,
    NOTE_D6, NOTE_F6, NOTE_AS6, NOTE_F6
};

static uint8_t powerup_durations[] = {
    8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8,
    8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8
};

#define POWERUP_NUM_NOTES (sizeof(powerup_1_notes) / sizeof(powerup_1_notes[0]))

static void play_powerup_melodies(void) {
    static float combined_song[56][2];

    audio_set_tempo(255);

    for (uint8_t i = 0; i < POWERUP_NUM_NOTES; i++) {
        combined_song[i * 2][0] = powerup_1_notes[i];
        combined_song[i * 2][1] = powerup_durations[i] / 2;
        combined_song[i * 2 + 1][0] = powerup_2_notes[i];
        combined_song[i * 2 + 1][1] = powerup_durations[i] / 2;
    }

    PLAY_SONG(combined_song);
}

/*
 * ==========================================================================
 *  TETRIS (KOROBYEJNIKI)
 * ==========================================================================
 */

#define TETRIS_SONG \
    Q__NOTE(_E6), E__NOTE(_B5), E__NOTE(_C6), E__NOTE(_D6), S__NOTE(_E6), S__NOTE(_D6), E__NOTE(_C6), E__NOTE(_B5), \
    Q__NOTE(_A5), E__NOTE(_A5), E__NOTE(_C6), Q__NOTE(_E6), E__NOTE(_D6), E__NOTE(_C6), Q__NOTE(_B5), E__NOTE(_B5), \
    E__NOTE(_C6), Q__NOTE(_D6), Q__NOTE(_E6), Q__NOTE(_C6), Q__NOTE(_A5), H__NOTE(_A5), E__NOTE(_REST), \
    Q__NOTE(_D6), E__NOTE(_F6), Q__NOTE(_A6), E__NOTE(_G6), E__NOTE(_F6), Q__NOTE(_E6), E__NOTE(_E6), E__NOTE(_C6), \
    Q__NOTE(_E6), E__NOTE(_D6), E__NOTE(_C6), Q__NOTE(_B5), E__NOTE(_B5), E__NOTE(_C6), Q__NOTE(_D6), Q__NOTE(_E6), \
    Q__NOTE(_C6), Q__NOTE(_A5), Q__NOTE(_A5)

static void play_tetris_song(void) {
    static float song[][2] = SONG(TETRIS_SONG);
    audio_set_tempo(44);
    PLAY_SONG(song);
}

/*
 * ==========================================================================
 *  PACMAN
 * ==========================================================================
 */

#define PACMAN_SONG \
    S__NOTE(_B5),  S__NOTE(_REST), S__NOTE(_B5),  S__NOTE(_REST), S__NOTE(_FS5), S__NOTE(_REST), S__NOTE(_DS5), S__NOTE(_REST), S__NOTE(_B5),  S__NOTE(_FS5), E__NOTE(_REST), E__NOTE(_DS5), E__NOTE(_REST), \
    S__NOTE(_C6),  S__NOTE(_REST), S__NOTE(_C7),  S__NOTE(_REST), S__NOTE(_G6),  S__NOTE(_REST), S__NOTE(_E6),  S__NOTE(_REST), S__NOTE(_C7),  S__NOTE(_G6),  E__NOTE(_REST), E__NOTE(_E6),  E__NOTE(_REST), \
    S__NOTE(_B5),  S__NOTE(_REST), S__NOTE(_B5),  S__NOTE(_REST), S__NOTE(_FS5), S__NOTE(_REST), S__NOTE(_DS5), S__NOTE(_REST), S__NOTE(_B5),  S__NOTE(_FS5), E__NOTE(_REST), E__NOTE(_DS5), E__NOTE(_REST), \
    S__NOTE(_DS5), S__NOTE(_E5),  S__NOTE(_F5),  S__NOTE(_REST), S__NOTE(_F5),  S__NOTE(_FS5), S__NOTE(_G5),  S__NOTE(_REST), S__NOTE(_G5),  S__NOTE(_GS5), S__NOTE(_A5),  S__NOTE(_REST), S__NOTE(_B5)

static void play_pacman_song(void) {
    static float song[][2] = SONG(PACMAN_SONG);
    audio_set_tempo(60);
    PLAY_SONG(song);
}

/*
 * ==========================================================================
 *  YAP YAP
 * ==========================================================================
 */

#define YAPYAP_NOTE_COUNT 4
#define YAPYAP_DURATION_MULT 2U

static float yap_ya[2][2] = SONG(S__NOTE(_E5), S__NOTE(_A6));
static float yap_ba[2][2] = SONG(S__NOTE(_C5), S__NOTE(_C6));
static float yap_do[2][2] = SONG(S__NOTE(_G6), S__NOTE(_D5));
static float yap_ko[2][2] = SONG(S__NOTE(_F5), S__NOTE(_F4));
static float yap_li[2][2] = SONG(S__NOTE(_E6), S__NOTE(_B6));
static float yap_mu[2][2] = SONG(S__NOTE(_C5), S__NOTE(_F4));
static float yap_pe[2][2] = SONG(S__NOTE(_F5), S__NOTE(_E6));
static float yap_wa[2][2] = SONG(S__NOTE(_A4), S__NOTE(_A6));

static float (*const syllables[])[2] = {
    yap_ya, yap_ba, yap_do, yap_ko, yap_li, yap_mu, yap_pe, yap_wa,
};
#define NUM_SYLLABLES (sizeof(syllables) / sizeof(syllables[0]))

static float yapyap_song[YAPYAP_NOTE_COUNT][2];

static void play_yapyap(void) {
    for (uint8_t i = 0; i < YAPYAP_NOTE_COUNT; i += 2) {
        uint8_t idx = rand() % NUM_SYLLABLES;
        for (uint8_t n = 0; n < 2; n++) {
            yapyap_song[i + n][0] = syllables[idx][n][0];
            yapyap_song[i + n][1] = syllables[idx][n][1] * YAPYAP_DURATION_MULT;
        }
    }
    audio_play_melody(&yapyap_song, YAPYAP_NOTE_COUNT, false);
}
