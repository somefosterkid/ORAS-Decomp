//@flags: fpreg
//! DllField:0x000B7BA0 sub_DllField_000B7BA0
#include "types.h"
#include "nw_ut_LinkIter.h"
#include "Unk_FieldUnit_0016BD7C.h"
#include "DllField/Unk_DllField_000007D0.h"
#include "DllField/Unk_DllField_000B80AC.h"

extern "C" bool sub_DllField_00003D10(Unk_FieldUnit_0016BD7C *unit, const Unk_Key16_0016BD7C &key, u32 a);
extern const Unk_DllField_UnitKinds data_DllField_000FC760;
extern "C" void sub_DllField_000B7BA0(Unk_DllField_000B80AC *self, Unk_FieldUnitSet_00441A7C *set)
{
    Unk_Key16_0016BD7C key = self->m_4->v0();
    Unk_FieldUnit_0016BD7C *unit0 = sub_DllField_00000878(set, key);
    Unk_Key16_0016BD7C own;
    Unk_DllField_UnitKinds kinds = data_DllField_000FC760;  // needed for the match
    for (u32 i = 0; i < 2; i++) {
        Unk_CountedList *list = sub_DllField_000007D0(set, kinds.m[i]);
        for (nw::ut::LinkIter<Unk_IntrusiveNode> it(list->m_list.m_head.m_next); it != nw::ut::LinkIter<Unk_IntrusiveNode>(&list->m_list.m_head);
             it = nw::ut::LinkIter<Unk_IntrusiveNode>(it.Get()->m_next)) {
            u32 kind = sub_DllField_000005C0(Unk_FieldUnit_0016BD7C::FromNode(it.Get()));
            Unk_FieldUnit_Item_004E7428 *item = sub_DllField_000050A8(Unk_FieldUnit_0016BD7C::FromNode(it.Get()));
            if (kind == 0xf) {
                own.Set(item->m_4, item->m_8);
                if (sub_DllField_000006D8(&own, &key)) {
                    if (self->m_4->v20(key, item->m_0)) {
                        Unk_Key16_0016BD7C k2;
                        k2 = sub_DllField_000005A0(Unk_FieldUnit_0016BD7C::FromNode(it.Get()));
                        if (!sub_DllField_00003D10(unit0, k2, 0)) {
                            k2 = sub_DllField_000005A0(Unk_FieldUnit_0016BD7C::FromNode(it.Get()));
                            sub_DllField_00005268(self->m_4, k2);
                            sub_DllField_00000890(Unk_FieldUnit_0016BD7C::FromNode(it.Get()));
                            if (self->m_4->vC() <= self->m_4->v8()) {
                                return;
                            }
                        }
                    }
                }
            }
        }
    }
}
