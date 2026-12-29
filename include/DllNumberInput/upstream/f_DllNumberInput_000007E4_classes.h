#ifndef INCLUDE_DLLNUMBERINPUT_UPSTREAM_F_DLLNUMBERINPUT_000007E4_CLASSES_H
#define INCLUDE_DLLNUMBERINPUT_UPSTREAM_F_DLLNUMBERINPUT_000007E4_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllNumberInput_000007E4.cpp; names are guesses
#include "types.h"

struct Unk_InputUi {
    u8 unk_0[0xc];
    void* m_keys;
    u32 m_10;
    void* m_touch;
    void* m_digits;
};

struct Unk_InputTop {
    u32 m_0;
    void* m_layout;
};

struct Unk_InputWork {
    Unk_InputTop* m_top;
    Unk_InputUi* m_ui;
};

struct Unk_NumberInput {
    u8 unk_0[0x5c];
    Unk_InputWork* m_work;
};

struct Unk_KeyRow {
    u32 m_key;
    u32 m_value;
};


#endif
