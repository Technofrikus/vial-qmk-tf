#include QMK_KEYBOARD_H
#include <stdlib.h>
#include "songs.h"
#include "process_music.h"

// Vial dynamic keymap layers
enum layer_names {
    _BASE,
    _FN,
    _LAYER2,
    _LAYER3
};

enum custom_keycodes {
    USER00 = SAFE_RANGE,
    USER01,
    USER02,
    USER03,
    USER04
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [_BASE] = LAYOUT(
        KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,    KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,
        KC_A,    KC_S,    KC_D,    KC_F,    KC_G,    TD(0),   KC_J,    KC_K,    KC_L,    LT(3, KC_DOT),
        LSFT_T(KC_Z), KC_X, KC_C, KC_V, KC_B, KC_N, KC_M, KC_COMMA, RSFT_T(KC_DOT), KC_SLASH,
        KC_LALT, KC_LGUI, KC_LCTL, MO(2), KC_LALT, LT(1, KC_SPACE), KC_BSPC, KC_SPACE, QK_BOOT, KC_RALT,
        KC_PGUP, KC_PGDN, KC_HOME, KC_LALT, KC_UP, KC_ENTER, KC_LEFT, KC_RIGHT, KC_INSERT, MU_TOGG
    ),

    [_FN] = LAYOUT(
        KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_RBRC, KC_SLASH, LSFT(KC_RBRC), LSFT(KC_7),
        KC_1,    KC_2,    KC_3,    KC_4,    KC_5,    KC_6,    KC_7,    KC_8,    KC_9,    KC_0,
        KC_TRNS, KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO,   LSFT(KC_0), KC_NO,   KC_TRNS, KC_TRNS,
        KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
        KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS
    ),

    [_LAYER2] = LAYOUT(
        LSFT(KC_GRAVE), KC_GRAVE, LALT(KC_8), LALT(KC_9), LSFT(KC_4), LSFT(KC_2), KC_LBRC, LSFT(KC_6), KC_SEMICOLON, LSFT(KC_3),
        KC_QUOTE, KC_MINUS, KC_NONUS_HASH, LSFT(KC_1), KC_SLASH, LSFT(KC_5), LSFT(KC_MINUS), LSFT(KC_8), LSFT(KC_9), KC_SLASH,
        KC_TRNS, LSFT(KC_NONUS_BACKSLASH), LALT(KC_5), LALT(KC_6), LSFT(KC_NONUS_HASH), LSFT(KC_EQUAL), LSFT(KC_SLASH), LALT(KC_7), KC_TRNS, KC_TRNS,
        KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
        KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS
    ),

    [_LAYER3] = LAYOUT(
        KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, LALT(KC_LEFT), KC_UP, LALT(KC_RIGHT), MU_TOGG,
        USER00, USER01, USER02, USER03, USER04, KC_TRNS, KC_LEFT, KC_DOWN, KC_RIGHT, KC_TRNS,
        KC_CLCK, CK_UP, CK_DOWN, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
        KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
        KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS
    )
};

#ifdef AUDIO_ENABLE
#include "audio.h"

void keyboard_post_init_user(void) {
    srand(timer_read32());
    // Play startup song only if audio is currently enabled
    if (is_audio_on()) {
        static float startup_song[][2] = SONG(Q__NOTE(_E6), Q__NOTE(_C6), Q__NOTE(_G6));
        PLAY_SONG(startup_song);
    }
}

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    if (!record->event.pressed) {
        return true;
    }

    switch (keycode) {
        case USER00:
            play_yapyap();
            return false;
        case USER01:
            play_powerup_melodies();
            return false;
        case USER02:
            play_never_song();
            return false;
        case USER03:
            play_pacman_song();
            return false;
        case USER04:
            play_tetris_song();
            return false;
    }

    return process_music(keycode, record);
}
#endif

// Vial dynamic keymap configuration
#ifdef VIAL_ENABLE
#include "vial.h"
#endif
