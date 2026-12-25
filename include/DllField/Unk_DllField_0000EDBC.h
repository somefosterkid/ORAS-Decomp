#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_0000EDBC_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_0000EDBC_H
// DllField:0x0000EDBC puts one unit into the view: its callees take the unit's key.
#include "types.h"
#include "Unk_FieldUnit_0016BD7C.h"

class Unk_DllField_vtable_00106C94;
typedef Unk_DllField_vtable_00106C94 Unk_DllField_0000EDBC_View;

class Unk_DllField_0000EDBC {
public:
    u8 unk_0[0x9C];
    Unk_FieldUnitSet_00441A7C* m_9C;
};

extern "C" {
int sub_DllField_0000EC58(Unk_DllField_0000EDBC* self, Unk_DllField_0000EDBC_View* view, Unk_FieldUnit_0016BD7C* unit, int flag);
int sub_DllField_0000EAF8(Unk_DllField_0000EDBC* self, Unk_DllField_0000EDBC_View* view, Unk_FieldUnit_0016BD7C* unit, int flag);
void sub_DllField_000933B0(Unk_DllField_0000EDBC_View* view, const Unk_Key16_0016BD7C& key, bool on);
void sub_DllField_00093298(Unk_DllField_0000EDBC_View* view, const Unk_Key16_0016BD7C& key, bool on);
void sub_DllField_0000B1C0(Unk_DllField_0000EDBC_View* view, const Unk_Key16_0016BD7C& key, u32 value);
void sub_DllField_0000B8C0(Unk_DllField_0000EDBC_View* view, const Unk_Key16_0016BD7C& key);
void sub_DllField_0000C7B8(Unk_DllField_0000EDBC_View* view, const Unk_Key16_0016BD7C& key, bool a, bool b);
}

#endif
