//@flags: fpreg
//! DllSparring:0x0000FD70 sub_DllSparring_0000FD70
#include "types.h"
#include "DllSparring/Ent.h"
#include "DllSparring/Tbl.h"
#include "DllSparring/SparringSlotClear_0000FD70.h"
extern "C" SparringObj_0000FD70 *sub_DllSparring_0000AF50(Tbl *t, int a, int b);

static __forceinline bool HasSlot(const Tbl *t, u32 kind, int index, int id)
{
    for (int i = 0; i < t->n; i++) {
        if (t->e[i].v != 0 && t->e[i].pad[1] == 1 && t->e[i].a == kind && t->e[i].b == index && t->e[i].pad[0] == id) {
            return true;
        }
    }
    return false;
}

static __forceinline void ClearSlot(Tbl *const &t, int kind, int index, const SparringKey_0000FD70 *const &key)
{
    if (HasSlot(t, kind, index, key->m_0)) {
        SparringObj_0000FD70 *obj = sub_DllSparring_0000AF50(t, kind, index);
        if (obj->m_B0 == key->m_4) {
            obj->m_A4 = 0;
        }
    }
}

extern "C" void sub_DllSparring_0000FD70(SparringOwner_0000FD70 *self, int unused, const SparringKey_0000FD70 *key)
{
    s32 h6;
    bool h4;
    const SparringKey_0000FD70 * h2 = key;
    int n = self->m_0C->m_0C->m_0C;
    int i = 0;
    while (i < n) {
        {
            Tbl *const &t = &self->m_0C->m_tbl;
            s32 h5 = 3;
            h4 = h5;
            u32 h3 = h2->m_0;
            int h9 = i;
            if (HasSlot(t, h4, i, h3)) {
                SparringObj_0000FD70 *obj = sub_DllSparring_0000AF50(t, 3, h9);
                if (h2->m_4 == obj->m_B0) {
                    obj->m_A4 = 0;
                }
            }
        }
        i++;
    }
    int m = self->m_0C->m_0C->m_10;
    for (int j = 0; j < m; j++) {
        const SparringKey_0000FD70 * h0 = key;
        {
            h6 = 4;
            Tbl *const &t = &self->m_0C->m_tbl;
            u32 h1 = key->m_0;
            if (HasSlot(t, h6, j, h1)) {
                SparringObj_0000FD70 *obj = sub_DllSparring_0000AF50(t, 4, j);
                s32 h8 = obj->m_B0;
                s32 h7 = h0->m_4;
                if (h8 == h7) {
                    obj->m_A4 = 0;
                }
            }
        }
    }
}
