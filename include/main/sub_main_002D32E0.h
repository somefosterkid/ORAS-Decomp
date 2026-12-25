#ifndef INCLUDE_MAIN_SUB_MAIN_002D32E0_H
#define INCLUDE_MAIN_SUB_MAIN_002D32E0_H

#include "types.h"

// the object sub_main_002D32E0 reads a buffer out of (only these offsets are known)
struct Unk_sub_main_002D32E0_Obj {
    u8 unk_0[0x44];
    u8 m_44;
};
// what it returns: start and length
struct Unk_sub_main_002D32E0_Str {
    const u8 *m_0;
    u32 m_4;
};
// the holder sub_main_004B28F0 takes
struct Unk_sub_main_004B28F0 {
    Unk_sub_main_002D32E0_Obj *m_0;
    u8 m_4;
};

extern "C" s32 sub_main_002D32E0(Unk_sub_main_002D32E0_Str *out, Unk_sub_main_002D32E0_Obj *obj);

#endif
