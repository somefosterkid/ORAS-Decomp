#ifndef UNK_DLLKAWAIGARI_PET_H
#define UNK_DLLKAWAIGARI_PET_H

#include "types.h"

// Only the offsets are the game's; names are guesses.
class Unk_KgPet {
public:
    u8 unk_0[0x4F0];
    s8 m_4f0;
    s8 m_4f1;
    s8 m_4f2;
    s8 m_4f3;
    s8 m_4f4;
    u8 unk_4f5[0x3];
    s32 m_4f8;
    s32 m_4fc;
    u8 unk_500[0x10];
    s32 m_510;
    s32 m_514;
    s32 m_518;
    s32 m_51c;
    s32 m_520;
    s32 m_524;
    u8 unk_528[0xC];
    s32 m_534;
    s32 m_538;
    u8 unk_53c[0x18];
    s32 m_554;
    s32 m_558;
    u8 unk_55c[0xC];
    s32 m_568;
    s32 m_56c;
    u8 unk_570[0x18];
    s32 m_588;
    u8 unk_58c[0x14];
    s32 m_5a0;
    u8 unk_5a4[0x8];
    s32 m_5ac;
    s32 m_5b0;
    u8 unk_5b4[0x18];
    s32 m_5cc;
    u8 unk_5d0[0x14];
    s32 m_5e4;
    u8 unk_5e8[0x1C];
    s32 m_604;

    void SetRange(s32 sel);
    static s32 f_DllKawaigari_00003B7C(Unk_KgPet* a, Unk_KgPet* b);
    static s32 f_DllKawaigari_000119E8(Unk_KgPet* a, Unk_KgPet* b);
};

#endif
