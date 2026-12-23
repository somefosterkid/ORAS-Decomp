#ifndef DLLSPARRING_UNK_DLLSPARRING_TASK60A4_H
#define DLLSPARRING_UNK_DLLSPARRING_TASK60A4_H
#include "types.h"
#include "DllSparring/SparringPlayState.h"
#include "DllSparring/Tbl.h"

// Names are guesses; only the offsets are the game's.
struct Unk_DllSparring_Entry60A4 {
    u16 m_0;
    u8 m_2[0x4C46];
};
struct Unk_DllSparring_Table60A4 {
    u8 m_0[4];
    Unk_DllSparring_Entry60A4 *m_4;
};
struct Unk_DllSparring_Result60A4 {
    u8 m_0[4];
    s32 m_4;
};
struct Unk_DllSparring_Tick60A4 {
    u64 m_value;
};
struct Unk_DllSparring_Task60A4 {
    u8 m_0[0x10];
    s32 m_10;
    s32 m_14;
    SparringScreen **m_18;
    u8 m_1c[4];
    Tbl *m_20;
    u8 m_24[0xC0];
    s32 m_e4;
    f32 m_e8;
    u8 m_ec[0x74];
    Unk_DllSparring_Table60A4 *m_160;
    u8 m_164[0x9C];
    Unk_DllSparring_Tick60A4 m_200;
    u8 m_208;
};
#endif
