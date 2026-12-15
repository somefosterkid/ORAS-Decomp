#ifndef UNK_DLLKAWAIGARI_PET_H
#define UNK_DLLKAWAIGARI_PET_H

#include "types.h"

// Only the offsets are the game's; names are guesses.
class Unk_KgPet {
public:
    u8 unk_0[0x4F2];
    s8 m_4f2;
    u8 unk_4f3[0x1D];
    s32 m_510;
    u8 unk_514[8];
    s32 m_51c;
    u8 unk_520[0x14];
    s32 m_534;
    s32 m_538;
    u8 unk_53c[0x2C];
    s32 m_568;
    s32 m_56c;
    u8 unk_570[0x18];
    s32 m_588;
    u8 unk_58c[0x14];
    s32 m_5a0;

    void SetRange(s32 sel);
    static s32 f_DllKawaigari_00003B7C(Unk_KgPet* a, Unk_KgPet* b);
    static s32 f_DllKawaigari_000119E8(Unk_KgPet* a, Unk_KgPet* b);
};

#endif
