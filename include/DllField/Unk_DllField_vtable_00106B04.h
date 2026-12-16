#ifndef DLLFIELD_UNK_DLLFIELD_VTABLE_00106B04_H
#define DLLFIELD_UNK_DLLFIELD_VTABLE_00106B04_H

#include "types.h"
#include "DllField/Unk_DllField_vtable_00107190.h"
#include "Unk_main_vtable_005DD490.h"

// A Unk_DllField_vtable_00107190 that also owns a heap object at +0x24. Names guessed; only the
// offsets are the game's.
class Unk_DllField_vtable_00106B04 : public Unk_DllField_vtable_00107190 {
public:
    virtual ~Unk_DllField_vtable_00106B04();
    virtual void vf2();
    virtual void vf3();
    virtual void vf5();
    virtual void vf6();  // slot 6 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf7();  // slot 7 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf8();  // slot 8 (typeinfer: vtable of 9 slots in the binary)
    u32 m_unk20;
    Unk_main_vtable_005DD490 m_heap;
    u8 unk_3C[0x3a];  // typeinfer: highest offset the code touches
};

#endif
