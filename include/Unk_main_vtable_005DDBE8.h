#ifndef UNK_MAIN_VTABLE_005DDBE8_H
#define UNK_MAIN_VTABLE_005DDBE8_H

#include "types.h"

// The class and its member names are guesses: only the offsets are the game's.
class Unk_main_vtable_005DDBE8 {
public:
    virtual ~Unk_main_vtable_005DDBE8();
    void Reset();

    void* m_resource;  // +0x4, released with sub_00139DA4
    void *m_8;  // fieldinfer: was u32, 2 fn (asm)
    u32 m_c;
    u32 m_10;
    u8 m_14;
    u8 m_pad15[3];
    u32 m_18;
    u32 m_1c;
    u32 m_20;
    u32 m_24;
    f32 m_28;
    f32 m_2c;
    f32 m_30;
    f32 m_34;
    f32 m_38;
};

#endif
