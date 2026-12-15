#ifndef DLLFIELD_UNK_DLLFIELD_VTABLE_00107AB4_H
#define DLLFIELD_UNK_DLLFIELD_VTABLE_00107AB4_H

#include "types.h"
#include "Unk_StructorLayouts.h"
#include "DllField/Unk_FieldScript.h"

// Derived from Unk_main_vtable_005D47C0; releases a part of the device at +0x1C on destruction.
// Names guessed; only the offsets are the game's.
class Unk_DllField_vtable_00107AB4 : public Unk_main_vtable_005D47C0 {
public:
    virtual ~Unk_DllField_vtable_00107AB4();
    u8 m_unk04[0x18];
    Unk_FSDev* m_dev;
};

Unk_FSPart* f_DllField_0008C078(Unk_FSDev* d);
void sub_003F6A88(Unk_FSPart* p);

#endif
