#ifndef INCLUDE_DLLPOKELIST_POKELISTSTEPHOST_H
#define INCLUDE_DLLPOKELIST_POKELISTSTEPHOST_H
#include "types.h"
#include "DllPokeList/PokeListWork.h"
// the record at +0x28 of the page state (0x35F4 reads the flag pointer at +0x10)
struct PokeListStepSwap {
    u8 unk_0[0x10];
    u8 *m_10;
};
// the page state the step host keeps at +0x1c (only the used offsets are known)
struct PokeListStepPage {
    u8 unk_0[0x24];
    u8 m_24;
    u8 unk_25[0x3];
    PokeListStepSwap m_28;
    u8 *m_3c;
    u8 unk_40[0x10];
    u8 m_50[6];
    u8 unk_56[0x6];
    s32 m_5c;
    u8 unk_60[0x4];
    u8 *m_64;
};
// the object 0x35F4 steps: the current step is a member function pointer at +0x3c
struct PokeListStepHost {
    u8 unk_0[0x1c];
    PokeListStepPage *m_1c;
    u8 unk_20[0x4];
    PokeListWork *m_24;
    u8 unk_28[0xd];
    u8 m_35;
    u8 m_36;
    u8 unk_37[0x5];
    s32 (PokeListStepHost::*m_3c)();
    s32 m_44;
};
#endif
