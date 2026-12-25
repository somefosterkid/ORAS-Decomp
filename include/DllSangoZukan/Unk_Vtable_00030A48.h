#ifndef DLLSANGOZUKAN_UNK_VTABLE_00030A48_H
#define DLLSANGOZUKAN_UNK_VTABLE_00030A48_H

#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_000312B8.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030B8C.h"

// Owns one polymorphic object at +0x20 and deletes it on destruction.
class Unk_DllSangoZukan_vtable_00030A48 {
public:
    Unk_DllSangoZukan_vtable_00030A48(const Unk_ZukanSetup1C &setup);  // ctor DllSangoZukan:000179FC
    virtual ~Unk_DllSangoZukan_vtable_00030A48();
    virtual void vf2();  // slot 2 (typeinfer: vtable of 3 slots in the binary)

    Unk_ZukanSetup1C m_04;  // +0x4: the whole setup record, copied by the constructor
    Unk_DllSangoZukan_vtable_000312B8* m_20;  // +0x20
};

#endif
