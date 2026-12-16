#ifndef DLLFIELD_UNK_DLLFIELD_VTABLE_0010767C_H
#define DLLFIELD_UNK_DLLFIELD_VTABLE_0010767C_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"

// Names guessed; only the offsets are the game's.
class Unk_DllField_vtable_0010767C : public Unk_main_vtable_005D47C0 {
public:
    Unk_DllField_vtable_0010767C(void* heap);
    virtual ~Unk_DllField_vtable_0010767C();
    u8 m_unk18[0x18];
    u8 m_30;
    u8 m_unk31[7];
    u8 m_38;
    u8 m_unk39[7];
    s32 m_40;
    u8 unk_44[0x4];  // typeinfer: highest offset the code touches
};

#endif
