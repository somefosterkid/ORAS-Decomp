#ifndef DLLFIELD_UNK_DLLFIELD_000CBC20_OBJ_H
#define DLLFIELD_UNK_DLLFIELD_000CBC20_OBJ_H
#include "types.h"
// The object DllField:0x000CBC20 works on (address name); only the offsets it touches are known.
struct Unk_DllField_000CBC20_Obj {
    u8 unk_00[0x68];
    void* m_68;                     // +0x68 owner handed to sub_DllField_00001300
    u8 unk_6c[0x10];
    void* m_7c;                     // +0x7C first argument of sub_DllField_00003A00
    u8 unk_80[0x41];
    s8 m_c1;                        // +0xC1
};
#endif
