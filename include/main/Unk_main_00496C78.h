#ifndef INCLUDE_MAIN_UNK_MAIN_00496C78_H
#define INCLUDE_MAIN_UNK_MAIN_00496C78_H

#include "types.h"
#include "InlineCopy.h"

struct Unk_00496C78_Pair {
    s32 m_0;
    s32 m_4;
    Unk_00496C78_Pair() {}
    Unk_00496C78_Pair(s32 a, s32 b) : m_0(a), m_4(b) {}
};

struct Unk_00496C78_Triple {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    Unk_00496C78_Triple() {}
    Unk_00496C78_Triple(s32 a, s32 b, s32 c) : m_0(a), m_4(b), m_8(c) {}
};

// Two 8-float blocks returned by sub_0049EF14.
struct Unk_00496C78_Blocks {
    f32 m_a[8];
    f32 m_b[8];
};

// the 64-byte block seen as the u16 codes that sub_00498D64 and sub_004959A8 copy
union Unk_00496C78_Codes {
    Unk_00496C78_Blocks m_blocks;
    u16 m_codes[32];
};

struct Unk_00496C78_Obj {
    u8 m_pad0[4];
    s8 m_04;
    s8 m_05;
    u8 m_pad6[2];
    s32 m_08;
    s32 m_0C;
    Unk_00496C78_Pair m_10;
    Unk_00496C78_Triple m_18;
    Unk_00496C78_Blocks m_24;  // +0x24..0x64
    s32 m_64;
    s32 m_68;
    s32 m_6C;
    u8 m_70[0x968];
    s32 m_9D8;
    s32 m_9DC;
    u8 m_pad9E0[8];
    s32 m_9E8;
    s32 m_9EC;
    s32 m_9F0;
};

extern "C" void sub_main_00496F7C(Unk_00496C78_Obj* obj);
extern "C" void sub_main_00497144(Unk_00496C78_Obj* obj, s32 kind, u8* work);
extern "C" void sub_0049EF14(Unk_00496C78_Blocks* out);
extern "C" void sub_00498E08(Unk_00496C78_Blocks* out);
extern "C" void sub_main_00498D64(Unk_00496C78_Codes* dst, const Unk_00496C78_Codes* src);
extern "C" void sub_main_004959A8(Unk_00496C78_Codes* dst, const Unk_00496C78_Codes* src);

#endif
