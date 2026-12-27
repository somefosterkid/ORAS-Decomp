//! DllField:0x00092D44 sub_DllField_00092D44
#include "types.h"
#include "nw_ut_LinkIter.h"
#include "DllField/Unk_DllField_vtable_00106CA4.h"

extern "C" void sub_DllField_000005E0(Unk_DllField_PssList *list, Unk_DllField_PssNode *node);
extern "C" bool sub_DllField_000006D8(const Unk_Key16_0016BD7C *a, const Unk_Key16_0016BD7C *b);

typedef nw::ut::LinkIter<Unk_DllField_PssNode> Iter;
static inline void ClearMark(Unk_DllField_PssNode *n) {
    Unk_DllField_PssMark &mark = static_cast<Unk_DllField_PssKeyItem &>(*n);
    mark.m_0 = 0;
    mark.m_31 = 0;
}
static inline Unk_DllField_PssNode *Release(Unk_DllField_PssNode *n) {
    ClearMark(n);
    return n;
}
extern "C" void sub_DllField_00092D44(Unk_DllField_PssOwner *owner, const Unk_Key16_0016BD7C *key) {
    Unk_DllField_PssList *list = &owner->m_392c;
    if (list->m_size != 0) {
        for (Unk_DllField_PssNode *n = list->m_head.m_next; Iter(n) != Iter(&list->m_head); n = n->m_next) {
            Unk_DllField_PssKeyItem &item = static_cast<Unk_DllField_PssKeyItem &>(*n);
            if (sub_DllField_000006D8(&item, key)) {
                sub_DllField_000005E0(list, Release(n));
                return;
            }
        }
    }
}
