#ifndef MAIN_UNK_MAIN_MOVER_004DF188_H
#define MAIN_UNK_MAIN_MOVER_004DF188_H
#include "types.h"
// The object code.bin 0x004DF188 works on; only the fields that function touches.
struct Unk_main_MoverSource_004DF188 {
    u8 pad_0[0x7c];
    s32 m_7c;
};
struct Unk_main_Mover_004DF188 {
    u8 pad_0[0xe8];
    u8 m_e8;
    u8 pad_e9[0x7b7];
    Unk_main_MoverSource_004DF188 *m_8a0;
};
#endif
