//! DllField:0x0000F61C sub_DllField_0000F61C
#include "types.h"
#include "DllField/Unk_DllFieldSlots.h"
#include "DllField/Unk_DllField_C4F4.h"

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" bool sub_DllField_0000C4F4(Unk_DllFieldSlots *, Unk_DllField_PaneKeyWords *);

static __forceinline bool IsSamePos(const Unk_DllField_PanePos &a, const Unk_DllField_PanePos &b)
{
    return a.x == b.x && a.y == b.y;
}

static __forceinline bool IsArrived(Unk_DllFieldSlots *slots)
{
    typedef Unk_DllField_LinkList<Unk_DllField_vtable_00106C74> List;
    List &list = slots->m_3920;
    for (List::Iter it = list.Begin(); it != list.End(); it = List::Iter(it.Get()->m_next)) {
        Unk_DllField_vtable_00106C74 *pane = Unk_DllField_vtable_00106C74::FromNode(it.Get());
        if (!(IsSamePos(pane->m_1C, pane->m_20))) {
            return false;
        }
    }
    return true;
}

//! DllField:0x0000F61C sub_DllField_0000F61C
extern "C" s32 sub_DllField_0000F61C(u8 *arg0, Unk_DllField_PaneKeyWords *out)
{
    Unk_DllFieldSlots *slots = M2C_FIELD(arg0, Unk_DllFieldSlots **, 0x88);
    if (slots != 0 && IsArrived(slots) && !slots->m_38EC && slots->m_30 == 0 && sub_DllField_0000C4F4(slots, out)) {
        return 1;
    }
    return 0;
}
