#ifndef DLLSANGOZUKAN_UNK_VTABLE_00030A48_H
#define DLLSANGOZUKAN_UNK_VTABLE_00030A48_H

#include "types.h"
#include "Unk_Deletable.h"

// Owns one polymorphic object at +0x20 and deletes it on destruction.
class Unk_DllSangoZukan_vtable_00030A48 {
public:
    virtual ~Unk_DllSangoZukan_vtable_00030A48();
    virtual void vf2();  // slot 2 (typeinfer: vtable of 3 slots in the binary)

    u32 m_04[7];
    Unk_Deletable* m_20;
};

#endif
