#ifndef DLLFIELD_UNK_FIELD54730_H
#define DLLFIELD_UNK_FIELD54730_H
#include "types.h"
#include "DllField/Unk_sub_DllField_0002C2B8_Arg0.h"
// Guessed layouts; only the offsets are the game's.
struct Unk_F54730Task {
    u8 m_pad0[0xC];
    s32 m_0c; // +0x0C
};
struct Unk_F54730Obj {
    u8 m_pad0[0xE8];
    u8 m_e8; // +0xE8
    u8 m_padE9[0xF0 - 0xE9];
    Unk_F54730Task* m_f0; // +0xF0
    u8 m_padF4[0x34C - 0xF4];
    Unk_sub_DllField_0002C2B8_Arg0 m_34c; // +0x34C
};
struct Unk_F54730Dev100 {
    u8 m_pad0[0xAA0];
    Unk_F54730Obj* m_aa0; // +0xAA0
};
struct Unk_F54730Dev {
    u8 m_pad0[0x100];
    Unk_F54730Dev100* m_100; // +0x100
    Unk_F54730Dev100* Get100() { return m_100; }
};
struct Unk_F54730Sys2 {
    u8 m_pad0[0x48];
    Unk_F54730Dev* m_48; // +0x48
};
struct Unk_F54730Sys {
    u8 m_pad0[0xC];
    Unk_F54730Sys2* m_0c; // +0x0C
};
struct Unk_F54730Target;
struct Unk_F54730Holder {
    u8 m_pad0[0x10];
    Unk_F54730Target* m_10; // +0x10
};
struct Unk_F54730Ctx {
    u8 m_pad0[0x90];
    Unk_F54730Holder* m_90; // +0x90
};
struct Unk_F54730Self {
    u8 m_pad0[0x44];
    Unk_F54730Ctx* m_44; // +0x44
};
struct Unk_F54730Args {
    u32 m_00;
    s32 m_04; // +0x04
    s32 m_08; // +0x08
    f32 m_0c; // +0x0C
};
struct Unk_F54730Pair {
    f32 m_0;
    f32 m_4;
    Unk_F54730Pair(f32 a, f32 b) : m_0(a), m_4(b) {}
};
#endif
