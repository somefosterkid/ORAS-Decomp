#ifndef INCLUDE_DLLLANGSELECT_UNK_LANGSELECT_STEP_H
#define INCLUDE_DLLLANGSELECT_UNK_LANGSELECT_STEP_H

#include "types.h"

struct Unk_main_EventWorld;
struct Unk_LangSelect_Owner {
    u8 unk_0[0x1c];
    Unk_main_EventWorld *m_1c;
};
struct Unk_LangSelect_Timer {
    u8 unk_0[0x18];
    s32 m_18;
};
// the object of DllLangSelect:0x000013C4
struct Unk_LangSelect_Step {
    u8 unk_0[0x4];
    Unk_LangSelect_Owner *m_4;
    u8 unk_8[0x10];
    Unk_LangSelect_Timer *m_18;
};

#endif
