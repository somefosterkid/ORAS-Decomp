//@flags: fpreg
//! DllField:0x0000C4F4 sub_DllField_0000C4F4
#include "types.h"
#include "DllField/Unk_DllField_C4F4.h"
#include "DllField/Unk_DllField_vtable_00106C94.h"

typedef Unk_DllField_LinkList<Unk_DllField_vtable_00106C74> PaneList;
typedef PaneList::Iter Iter;
typedef Unk_DllField_vtable_00106C74 Pane;

static inline bool IsUsed(const Pane &pane) { bool on = pane.m_38_18 != 0; return on; }
static inline bool HasSlot(const Pane &pane) { bool on = pane.m_38_19 != 0; return on; }
static inline Iter Prev(Iter it) { return Iter(it.Get()->m_prev); }
static inline Pane &Deref(const Iter &it) { nn::nex::ListNode *node = it.Get(); return *Pane::FromNode(node); }

// from the last pane to the first
extern "C" bool sub_DllField_0000C4F4(Unk_DllField_vtable_00106C94 *self, Unk_DllField_PaneKeyWords *out)
{
    Unk_DllField_vtable_00106C94 *self_c = self;
    out->clear();
    PaneList &list = self_c->m_3920;
    if (!list.IsEmpty()) {
        for (Iter it = list.End(); it != list.Begin(); it = Prev(it)) {
            const Pane &pane = Deref(Prev(it));
            if (IsUsed(pane)) {
                if (HasSlot(pane)) {
                    if (out->size() < 6) {
                        Unk_DllField_PaneKeyWord word = pane.m_08.m_0;
                        if (word.m_0 != 0) {
                            out->push_back(word);
                        }
                    }
                }
            }
        }
    }
    return out->size() != 0;
}
