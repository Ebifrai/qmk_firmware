/* Copyright 2020 yushakobo
 * Copyright 2023 Ebifrai
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 2 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <http://www.gnu.org/licenses/>.
 */
#include QMK_KEYBOARD_H


// Defines names for use in layer keycodes and the keymap
enum layer_names {
  _COLEMAK = 0,
  _LOWER,
  _RAISE,
  _ADJUST
};

// Defines the keycodes used by our macros in process_record_user
enum custom_keycodes {
  ADJUST = SAFE_RANGE
};

#define LOWER MO(_LOWER)
#define RAISE MO(_RAISE)

#define KC_SDEL S(KC_DEL)
#define KC_CINS C(KC_INS)
#define KC_SINS S(KC_INS)

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
  /* Colemak (v and b are swapped)
   * ,-----------------------------------------.             ,-----------------------------------------.
   * |   `  |   1  |   2  |   3  |   4  |   5  |             |   6  |   7  |   8  |   9  |   0  |  =   |
   * |------+------+------+------+------+------|             |------+------+------+------+------+------|
   * | Tab  |   Q  |   W  |   F  |   P  |   G  |             |   J  |   L  |   U  |   Y  |   ;  |  -   |
   * |------+------+------+------+------+------|             |------+------+------+------+------+------|
   * | Ctrl |   A  |   R  |   S  |   T  |   D  |             |   H  |   N  |   E  |   I  |   O  |Enter |
   * |------+------+------+------+------+------+------+------+------+------+------+------+------+------|
   * | Shift|   Z  |   X  |   C  |   B  |   V  |   [  |   ]  |   K  |   M  |   ,  |   .  |   /  |  '   |
   * |------+------+------+------+------+------+------+------+------+------+------+------+------+------|
   * | Esc  | GUI  | Alt  | Alt  |Lower |Space | EISU | KANA | Bksp |Raise | Shift| Alt  |      |Aujust|
   * `-------------------------------------------------------------------------------------------------'
   */
  [_COLEMAK] = LAYOUT(
      KC_GRV,  KC_1,    KC_2,    KC_3,    KC_4,    KC_5,                      KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    KC_EQL ,
      KC_TAB,  KC_Q,    KC_W,    KC_F,    KC_P,    KC_G,                      KC_J,    KC_L,    KC_U,    KC_Y,    KC_SCLN, KC_MINS,
      KC_LCTL, KC_A,    KC_R,    KC_S,    KC_T,    KC_D,                      KC_H,    KC_N,    KC_E,    KC_I,    KC_O,    KC_ENT ,
      KC_LSFT, KC_Z,    KC_X,    KC_C,    KC_B,    KC_V,    KC_LBRC, KC_RBRC, KC_K,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH, KC_QUOT,
      KC_ESC,  KC_LGUI, KC_LALT, KC_LALT, LOWER,   KC_SPC,  KC_LNG2, KC_LNG1, KC_RSFT, RAISE,   KC_BSPC, KC_LALT, XXXXXXX, ADJUST
      ),
  /* Lower
   * ,-----------------------------------------.             ,-----------------------------------------.
   * |      |      |      |      |      |      |             |      |      |      |      |      |      |
   * |------+------+------+------+------+------|             |------+------+------+------+------+------|
   * |   `  |   {  |   }  |   [  |   ]  |   %  |             |   &  |   _  |   <  |   >  |   $  |      |
   * |------+------+------+------+------+------|             |------+------+------+------+------+------|
   * |      |   ;  |   /  |   -  |   0  |   :  |             |   \  |   1  |   (  |   )  |   =  |  |   |
   * |------+------+------+------+------+------+------+------+------+------+------+------+------+------|
   * |      |   6  |   7  |   8  |   9  |   +  |             |   *  |   2  |   3  |   4  |   5  |      |
   * |------+------+------+------+------+------+------+------+------+------+------+------+------+------|
   * |      |      |      |      |      | EISU |      |      | KANA |      |      |      |      |      |
   * `-------------------------------------------------------------------------------------------------'
   */
  [_LOWER] = LAYOUT(
      _______, _______, _______, _______, _______, _______,                   _______, _______, _______, _______, _______, _______,
      KC_GRV,  KC_LCBR, KC_RCBR, KC_LBRC, KC_RBRC, KC_PERC,                   KC_AMPR, KC_UNDS, KC_LT,   KC_GT,   KC_DLR , _______,
      _______, KC_SCLN, KC_SLSH, KC_MINS, KC_0,    KC_COLN,                   KC_BSLS, KC_1,    KC_LPRN, KC_RPRN, KC_EQL,  KC_PIPE,
      _______, KC_6,    KC_7,    KC_8,    KC_9,    KC_PLUS, _______, _______, KC_ASTR, KC_2,    KC_3,    KC_4,    KC_5,    _______,
      _______, _______, _______, _______, _______, KC_LNG2, _______, _______, KC_LNG1, _______, _______, _______, _______, _______
      ),

  /* Raise
   * ,-----------------------------------------.             ,-----------------------------------------.
   * |      |      |      |      |      |      |             |      |      |      |      |      | Bksp |
   * |------+------+------+------+------+------|             |------+------+------+------+------+------|
   * |   ~  |      |PageUp|PageDn|      |      |             |      |S-Del |C-Ins |S-Ins |      | Del  |
   * |------+------+------+------+------+------|             |------+------+------+------+------+------|
   * |      |  F11 | Home | End  |      |      |             | Left | Down | Up   | Right| F12  |      |
   * |------+------+------+------+------+------+------+------+------+------+------+------+------+------|
   * |      |  F1  |  F2  |  F3  |  F4  |  F5  |             |  F6  |  F7  |  F8  |  F9  | F10  |      |
   * |------+------+------+------+------+------+------+------+------+------+------+------+------+------|
   * |      |      |      |      |      | EISU |      |      | KANA |      |      |      |      |      |
   * `-------------------------------------------------------------------------------------------------'
   */
  [_RAISE] = LAYOUT(
      _______, _______, _______, _______, _______, _______,                   _______, _______, _______, _______, _______, KC_BSPC,
      KC_TILD, KC_PAUS, KC_PGUP, KC_PGDN, _______, _______,                   _______, KC_SDEL, KC_CINS, KC_SINS, _______, KC_DEL,
      _______, KC_F11 , KC_HOME, KC_END , XXXXXXX, _______,                   KC_LEFT, KC_DOWN, KC_UP  , KC_RGHT, KC_F12 , _______,
      _______, KC_F1  , KC_F2  , KC_F3  , KC_F4  , KC_F5  , _______, _______, KC_F6  , KC_F7  , KC_F8  , KC_F9  , KC_F10 , _______,
      _______, _______, _______, _______, _______, KC_LNG2, _______, _______, KC_LNG1, _______, _______, _______, _______, _______
      ),

  /* Adjust (Lower + Raise)
   * ,-----------------------------------------.             ,-----------------------------------------.
   * |      |      |      |      |      |      |             |      |      |      |      |      |      |
   * |------+------+------+------+------+------|             |------+------+------+------+------+------|
   * |      | Reset|MsAcl0|MsAcl1|MsAcl2|      |             |      |MsBtn1| MsUp |MsBtn2|      |  Del |
   * |------+------+------+------+------+------|             |------+------+------+------+------+------|
   * |      |      |MsWhL |MsWhU |MsWhD |MsWhR |             |      |MsLeft|MsDown|MsRght|MsBtn3|      |
   * |------+------+------+------+------+------+------+------+------+------+------+------+------+------|
   * |      |      | Alt  |      |      |      |      |      |      |      |      |      |      |      |      |
   * |------+------+------+------+------+------+------+------+------+------+------+------+------+------|
   * |      |      |      |      |      |      |      |      |      |      |      |      |      |      |
   * `-------------------------------------------------------------------------------------------------'
   */
  [_ADJUST] =  LAYOUT(
      _______, _______, _______, _______, _______, _______,                   _______, _______, _______, _______, _______, _______,
      _______, QK_BOOT, KC_ACL0, KC_ACL1, KC_ACL2, _______,                   _______, KC_BTN1, KC_MS_U, KC_BTN2, _______, KC_DEL ,
      _______, XXXXXXX, KC_WH_L, KC_WH_U, KC_WH_D, KC_WH_R,                   XXXXXXX, KC_MS_L, KC_MS_D, KC_MS_R, KC_BTN3, _______,
      _______, XXXXXXX, KC_LALT, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
      _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______
      )

};

layer_state_t layer_state_set_user(layer_state_t state) {
  return update_tri_layer_state(state, _LOWER, _RAISE, _ADJUST);
}

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
  switch (keycode) {
    case ADJUST:
      if (record->event.pressed) {
        layer_on(_LOWER);
        layer_on(_RAISE);
      } else {
        layer_off(_LOWER);
        layer_off(_RAISE);
      }
      break;
  }
  return true;
}
