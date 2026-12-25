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
    int n = self->m_0C->m_0C->m_0C;
    for (int i = 0; i < n; i++) {
        {
            Tbl *const &t = &self->m_0C->m_tbl;
    if (HasSlot(t, 3, i, key->m_0)) {
        SparringObj_0000FD70 *obj = sub_DllSparring_0000AF50(t, 3, i);
        if (obj->m_B0 == key->m_4) {
            obj->m_A4 = 0;
        }
    }
        }
    }
    int m = self->m_0C->m_0C->m_10;
    for (int j = 0; j < m; j++) {
        {
            Tbl *const &t = &self->m_0C->m_tbl;
    if (HasSlot(t, 4, j, key->m_0)) {
        SparringObj_0000FD70 *obj = sub_DllSparring_0000AF50(t, 4, j);
        if (obj->m_B0 == key->m_4) {
            obj->m_A4 = 0;
        }
    }
        }
    }
}
