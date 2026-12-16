#ifndef DLLSANGOZUKAN_UNK_VTABLE_00030D00_H
#define DLLSANGOZUKAN_UNK_VTABLE_00030D00_H

#include "types.h"
#include "Unk_main_vtable_005DE48C.h"

// Derived from the 0x7c-byte base object; owns one block at +0x7c.
class Unk_DllSangoZukan_vtable_00030D00 : public Unk_main_vtable_005DE48C {
public:
    virtual ~Unk_DllSangoZukan_vtable_00030D00();

    u32 m_04[0x1e];
    void* m_7c;
    u8 unk_80[0x1924];  // typeinfer: highest offset the code touches
};

#endif
