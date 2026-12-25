//! DllField:0x0000CBF8 sub_DllField_0000CBF8
#include "types.h"
#include "DllField/Unk_DllFieldSlots.h"

extern "C" void sub_DllField_000006C8(Unk_DllField_vtable_00106C94_Pane *pane);
extern "C" void sub_DllField_000005E0(Unk_DllField_LinkList<Unk_sub_DllField_0000A094> *list, nn::nex::ListNode *node);

static __forceinline void Finish(Unk_DllField_LinkList<Unk_sub_DllField_0000A094> *list, nn::nex::ListNode *node)
{
    Unk_sub_DllField_0000A094::FromNode(node)->m_10_8 = 0;
    sub_DllField_000005E0(list, node);
}

//! DllField:0x0000CBF8 sub_DllField_0000CBF8
extern "C" void sub_DllField_0000CBF8(Unk_DllFieldSlots *obj, s32 id)
{
    typedef Unk_DllField_LinkList<Unk_sub_DllField_0000A094> List;
    List &list = obj->m_3938;
    for (List::Iter it = list.Begin(); it != list.End(); it = List::Iter(it.Get()->m_next)) {
        if (Unk_sub_DllField_0000A094::FromNode(it.Get())->m_10_16 == id) {
            if (obj->m_38F0[id] != 0) {
                sub_DllField_000006C8(obj->m_38F0[id]);
            }
            Finish(&list, it.Get());
            return;
        }
    }
}
