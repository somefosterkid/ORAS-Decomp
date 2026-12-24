#ifndef DLLFIELD_UNK_DLLFIELD_WORK591E4_H
#define DLLFIELD_UNK_DLLFIELD_WORK591E4_H
#include "types.h"
// Guessed layouts; only the offsets are the game's.
struct Unk_DllField_Mgr591E4 {
    u8 m_pad0[0x1D4];
    void *m_obj1D4;   // +0x1D4
};
struct Unk_DllField_Sys591E4 {
    u8 m_pad0[0x48];
    Unk_DllField_Mgr591E4 *m_mgr48;   // +0x48
};
struct Unk_DllField_Work591E4 {
    u8 m_pad0[0xC];
    Unk_DllField_Sys591E4 *m_sys0C;   // +0x0C
};
#endif
