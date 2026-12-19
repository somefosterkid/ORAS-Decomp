#ifndef DLLFIELD_UNK_DLLFIELD_VTABLE_0010767C_H
#define DLLFIELD_UNK_DLLFIELD_VTABLE_0010767C_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"

// Names guessed; only the offsets are the game's.
class Unk_DllField_vtable_0010767C : public Unk_main_vtable_005D47C0 {
public:
    Unk_DllField_vtable_0010767C(void* heap);
    virtual ~Unk_DllField_vtable_0010767C();
    u32 m_18;  // +0x18, classgrow: game access sites
    u8 m_unk1C[0xc];
    u32 m_28;  // +0x28, classgrow: game access sites
    u8 m_unk2C[0x4];
    u8 m_30;
    u8 m_31;  // +0x31, classgrow: game access sites
    u8 m_unk32[0x2];
    u32 m_34;  // +0x34, classgrow: game access sites
    u8 m_38;
    u8 m_unk39[7];
    s32 m_40;
    u8 unk_44[0x4];  // typeinfer: highest offset the code touches
};

#endif
