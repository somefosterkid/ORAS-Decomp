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
    u32 m_unk20;
    Unk_main_vtable_005DD490 m_heap;
};

#endif
