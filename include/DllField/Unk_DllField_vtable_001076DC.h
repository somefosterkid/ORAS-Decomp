#ifndef DLLFIELD_UNK_DLLFIELD_VTABLE_001076DC_H
#define DLLFIELD_UNK_DLLFIELD_VTABLE_001076DC_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"

// Names guessed; only the offsets are the game's.
class Unk_DllField_vtable_001076DC : public Unk_main_vtable_005D47C0 {
public:
    Unk_DllField_vtable_001076DC(void* heap);
    virtual ~Unk_DllField_vtable_001076DC();
    virtual void vf2();
    virtual void vf3(u32 a1);
    virtual void vf4(u32 a1);
    virtual void vf5();
    u8 m_18;
    u8 m_19;
    u16 m_1a;
    s32 m_1c;
    u16 m_20;
    u8 unk_24[0x8];  // typeinfer: object size from the allocation sites
};

#endif
