#ifndef UNK_MAIN_VTABLE_005DDBE8_H
#define UNK_MAIN_VTABLE_005DDBE8_H

#include "types.h"

// The class and its member names are guesses: only the offsets are the game's.
class Unk_main_vtable_005DDBE8 {
public:
    virtual ~Unk_main_vtable_005DDBE8();
    void Reset();

    void* m_resource;  // +0x4, released with sub_00139DA4
    u32 m_unk8;
    u32 m_unkC;
    u32 m_unk10;
    u8 m_unk14;
    u8 m_pad15[3];
    u32 m_unk18;
    u32 m_unk1C;
    u32 m_unk20;
    u32 m_unk24;
    f32 m_unk28;
    f32 m_unk2C;
    f32 m_unk30;
    f32 m_unk34;
    f32 m_unk38;
};

#endif
