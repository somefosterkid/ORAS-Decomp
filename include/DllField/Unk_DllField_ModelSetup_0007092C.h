#ifndef DLLFIELD_UNK_DLLFIELD_MODELSETUP_0007092C_H
#define DLLFIELD_UNK_DLLFIELD_MODELSETUP_0007092C_H
#include "types.h"
// g6t991: the owner object of DllField 0x0007092C / 0x0007096C (where-space). Offsets are the game's
// (+0x18 handle, +0x478 record passed by pointer to 0x000B9614); names are guesses.
// The record holds an 8-byte value at +8: the game's copy stores a junk register into the padding word +4.
struct Unk_DllField_ModelRecord {
    u32 m_id0;
    u64 m_val8;
};
// what 0x00003DC0 returns: the same record as three 4-aligned words at +4
struct Unk_DllField_ModelSource {
    u32 m_head0;
    u32 m_id4;
    u32 m_valLo8;
    u32 m_valHiC;
};
struct Unk_DllField_ModelSetup {
    u8 unk_0[0x18];
    void *m_handle18;
    u8 unk_1c[0x478 - 0x1c];
    Unk_DllField_ModelRecord m_rec478;
};
extern "C" void *sub_DllField_000005C8(void *handle);
extern "C" Unk_DllField_ModelSource *sub_DllField_00003DC0(void *res);
extern "C" void sub_DllField_0007096C(Unk_DllField_ModelSetup *self, s32 mode);
#endif
