#ifndef INCLUDE_DLLNUMBERINPUT_NUMBERINPUTPAD_H
#define INCLUDE_DLLNUMBERINPUT_NUMBERINPUTPAD_H

#include "types.h"

struct Unk_main_LytHolder;
class Unk_Tiny65;

// The number pad of DllNumberInput (sub_DllNumberInput_00000F7C).
struct NumberInputView {
    u32 m_0;
    Unk_main_LytHolder *m_layout;  // +0x4
};

struct NumberInputKeys {
    u8 m_unk0[0x18];
    Unk_Tiny65 *m_cursor;  // +0x18
};

struct NumberInputWork {
    NumberInputView *m_view;
    NumberInputKeys *m_keys;
};

struct NumberInputPad {
    u32 m_0;
    u8 m_unk4[0x10 - 0x4];
    s32 m_10;
    s32 m_14;
    s32 m_digits[16];  // +0x18
    u16 m_num;         // +0x58
    u16 m_max;         // +0x5a
    NumberInputWork *m_work;  // +0x5c
};

struct NumberInputKeyEntry {
    u32 m_code;
    u32 m_pane;
};

// data_DllNumberInput_00002008: the digit pane ids, then the key table
struct NumberInputTables {
    u32 m_digitPanes[16];
    NumberInputKeyEntry m_keys[0x2e];
};

#endif
