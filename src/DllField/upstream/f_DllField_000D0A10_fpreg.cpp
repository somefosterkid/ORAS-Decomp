//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/field/subscreen/FieldMenu/f_DllField_000D0A10.cpp
#include "types.h"
#include "DllField/upstream/f_DllField_000D0A10.h"

Unk_Place* f_DllField_000E5DC8(Unk_DllField_Field_f_DllField_000D0A10* field);  // the pointer at +0x164 (the linker wrote its load over the call)
bool f_DllField_000057F8(u32 a0);
void f_DllField_00074630(Unk_DllField_Part_f_DllField_000D0A10* part, u32 a1, u32 a2, u32 a3);
void f_DllField_0007412C(Unk_DllField_Part_f_DllField_000D0A10* part, u32 a1, u32 a2, u32 a3);

void Unk_DllField_Part_f_DllField_000D0A10::SetPlace(Unk_Place* place) {
    m_place = place;
}

void Unk_DllField_Part_f_DllField_000D0A10::SetField(Unk_DllField_Field_f_DllField_000D0A10* field) {
    m_field = field;
    if (unk_134 != 0) {
        unk_134->m_field = field;
    }
    if (unk_138 != 0) {
        unk_138->m_field = field;
    }
}

void Unk_DllField_Part_f_DllField_000D0A10::Stop(u32 index) {
    if (f_DllField_000016F0(unk_98, index)) {
        f_DllField_00003990(unk_98, index);
    }
}
//! DllField:0x000D0A10 f_DllField_000D0A10
void f_DllField_000D0A10(Unk_DllField_Owner_f_DllField_000D0A10* owner, Unk_DllField_Field_f_DllField_000D0A10* field) {
    Unk_DllField_Part_f_DllField_000D0A10* first = owner->unk_4C;
    if (first != 0) {
        first->SetPlace(f_DllField_000E5DC8(field));
        if (first->unk_100 == 1) {
            if (f_DllField_000057F8(first->unk_E0)) {
                f_DllField_00074630(first, 0, 10, 1);
            } else {
                first->Stop(10);
                f_DllField_0007412C(first, 0, 210, 0);
            }
        }
    }
    Unk_DllField_Part_f_DllField_000D0A10* second = owner->unk_54;
    if (second != 0) {
        second->SetField(field);
    }
    field->m_owner = owner;
}
