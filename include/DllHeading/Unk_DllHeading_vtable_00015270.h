#ifndef INCLUDE_UNK_DLLHEADING_VTABLE_00015270_H
#define INCLUDE_UNK_DLLHEADING_VTABLE_00015270_H

#include "types.h"
#include "Unk_DllSangoZukan_vtable_000311FC.h"
#include "DllNuts/Unk_DllNuts_vtable_0000E6C4.h"
#include "DllHeading/Unk_DllHeading_Info.h"

// one of the three 0x34-byte entries
struct Unk_DllHeading_vtable_00015270_Entry {
    Unk_DllHeading_vtable_00015270_Entry();  // DllHeading:00002AD0, empty
    void* m_obj;
    u8 unk_4[0x1c];
    s32 m_20;      // +0x20, frames of the running motion
    s32 m_24;      // +0x24, its last frame
    s32 m_28;      // +0x28, -1 when a game starts
    s32 m_2c;      // +0x2c, -1 when a game starts
    u8 unk_30[0x4];
};

// module DllHeading; vtable of 2 slots
// RTTI: app::heading::Model
class Unk_DllHeading_vtable_00015270 {
public:
    Unk_DllHeading_vtable_00015270(Unk_DllHeading_Core* core, void* a1, void* a2);  // inlined in DllHeading:0000843C
    virtual ~Unk_DllHeading_vtable_00015270();
    Unk_DllHeading_Core* m_4;  // +0x4
    Unk_ZukanHelper68* m_8;  // +0x8
    Unk_DllHeading_vtable_00015270_Entry m_c[3];  // +0xC
    void* m_a8;  // +0xA8, the owner's +0x14
    Unk_DllNuts_vtable_0000E6C4_Poly* m_ac;  // +0xAC
    Unk_DllNuts_vtable_0000E6C4_Poly* m_b0;  // +0xB0
    u8 m_b4;
    u8 m_b5;
    u8 m_b6;  // +0xB6, 5 from the constructor
    u8 m_b7;  // +0xB7, 1 from the constructor
    void* m_b8;  // +0xB8, the screen's m_info.m_5c
    // the models take turns: step 0 is the second entry, step 1 the first
    void ResetFrame() {
        switch (m_4->m_info->m_step) {
        case 0: m_c[1].m_20 = 0; break;
        case 1: m_c[0].m_20 = 0; break;
        case 2: m_c[2].m_20 = 0; break;
        }
    }
    s32 Frame() const {
        switch (m_4->m_info->m_step) {
        case 0: return m_c[1].m_20;
        case 1: return m_c[0].m_20;
        case 2: return m_c[2].m_20;
        }
        return 0;
    }
};

#endif
