#ifndef UNK_MAIN_VTABLE_005DDDB8_H
#define UNK_MAIN_VTABLE_005DDDB8_H

#include "types.h"
#include "Unk_main_vtable_005DE1FC.h"

// The class and its names are guesses; only the offsets and slots are the game's.
struct Unk_main_vtable_005DDDB8 : Unk_main_vtable_005DE1FC {
    virtual ~Unk_main_vtable_005DDDB8();
    virtual void vf2();
    virtual void vf3();
    virtual void Reset();   // slot 4: clears the state and gives back what the object holds
    u8 m_pad4[0x7C];
    u32 m_80;
    f32 m_84;
    f32 m_88;
    u8 m_8c;
    void* m_owned90;
    u32 m_94;
    u32 m_98;
    u32 m_9c;
    f32 m_a0;
};

#endif
