#ifndef DLLFIELD_UNK_DLLFIELD_VTABLE_00107AB4_H
#define DLLFIELD_UNK_DLLFIELD_VTABLE_00107AB4_H

#include "types.h"
#include "Unk_StructorLayouts.h"
#include "DllField/Unk_DllField_vtable_001079C4.h"
#include "DllField/Unk_FieldScript.h"

// Derived from Unk_DllField_vtable_001079C4 (its constructor clears +0x18 before this vptr store, DllField:0x000267A0), 0x60 bytes; releases a part of the device at +0x1C on destruction.
// Names guessed; only the offsets are the game's.
class Unk_DllField_vtable_00107AB4 : public Unk_DllField_vtable_001079C4 {
public:
    __forceinline Unk_DllField_vtable_00107AB4(void* heap) : Unk_DllField_vtable_001079C4(heap) {}
    virtual ~Unk_DllField_vtable_00107AB4();
    virtual void vf6();  // slot 6 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf7();  // slot 7 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf8();  // slot 8 (typeinfer: vtable of 9 slots in the binary)
};

Unk_FSPart* f_DllField_0008C078(Unk_FSDev* d);
void sub_003F6A88(Unk_FSPart* p);

#endif
