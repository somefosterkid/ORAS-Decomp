#ifndef MAIN_UNK_MAIN_0044DC54_OBJ_H
#define MAIN_UNK_MAIN_0044DC54_OBJ_H

#include "types.h"
#include "nn/nex/RecursiveMutex.h"

// The object of sub_main_0044DC54 (address name: no RTTI); only what it touches.
namespace gfl { namespace snd { struct SoundSystem; } }
typedef gfl::snd::SoundSystem Unk_main_struct_0044CD1C_4_4;
struct Unk_main_0044DC54_Source {
    u8 m_00[0x10];
    u32 m_10;
};
struct Unk_main_0044DC54_Obj {
    u8 m_00;
    Unk_main_struct_0044CD1C_4_4 *m_04;
    u8 m_08[8];
    Unk_main_0044DC54_Source *m_10;
    u8 m_14[8];
    nn::nex::RecursiveMutex m_1C;
};

// 0x88 bytes on the caller's stack, built by sub_main_0012760C
struct Unk_main_0012760C_Buf {
    u8 m_00[0x88];
};

#endif
