#ifndef DLLSANGOZUKAN_UNK_VTABLE_00030D00_H
#define DLLSANGOZUKAN_UNK_VTABLE_00030D00_H

#include "types.h"
#include "Unk_main_vtable_005DE48C.h"

// Derived from the 0x7c-byte base object; owns one block at +0x7c.
class Unk_DllSangoZukan_vtable_00030D00 : public Unk_main_vtable_005DE48C {
public:
    virtual ~Unk_DllSangoZukan_vtable_00030D00();
    virtual void vf2();  // slot 2, DllSangoZukan:00027868 (g6t794: the 005DE48C family's slots)
    virtual void vf3(u32 a1, u32 a2);  // slot 3, DllSangoZukan:0000B40C
    virtual void vf4();  // slot 4, DllSangoZukan:0002786C
    virtual void vf5();  // slot 5, DllSangoZukan:0000B4D0

    u32 m_04[0x1e];
    void* m_7c;
    u8 unk_80[0x1924];  // typeinfer: highest offset the code touches
};

#endif
