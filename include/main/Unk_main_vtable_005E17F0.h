#ifndef MAIN_UNK_MAIN_VTABLE_005E17F0_H
#define MAIN_UNK_MAIN_VTABLE_005E17F0_H

#include "main/Unk_main_vtable_005E1940.h"

// Same screen-object shape as Unk_main_vtable_005E1940 (device table lookup by index at +0x20).
// The class and its fields are guesses: only the offsets are the game's.
class Unk_main_vtable_005E17F0 {
public:
    void sub_00493448(const void* data);   // slot 7
    bool sub_00493AB8(const void* data);   // slot 8

    void sub_004932B8(u32 a, u32 b);   // code.bin:004932B8
    Unk_main_005E1940_Device* GetDevice();

    u8 unk_0[0x1C];
    u32 m_valid1C;
    u32 m_index20;
    u8 m_buffer24[0x40];
};

#endif
