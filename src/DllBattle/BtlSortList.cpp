//@flags: fpreg
#include "DllBattle/BtlSortList.h"
#include "DllBattle/Unk_DllBattle_NodeList.h"
#include "DllBattle/Unk_DllBattle_Unit517D0.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5E68.h"

u16 f_DllBattle_0006D414(void* ctx, void* mon, bool flag);
u32 f_DllBattle_000003E0(void *rng, u32 max);

//! DllBattle:0x0006B1B8 f_DllBattle_0006B1B8
void f_DllBattle_0006B1B8(BtlSortList* list, void* ctx)
{
    if (list->m_6e <= 1) {
        return;
    }
    u32 i;
    for (i = 0; i < list->m_6e; i++) {
        void* c = ctx;
        list->m_5a[i] = f_DllBattle_0006D414(c, list->m_mon[i], true);
    }
    for (u32 a = 0; a < list->m_6e; a++) {
        for (u32 b = a + 1; b < list->m_6e; b++) {
            if (list->m_5a[b] > list->m_5a[a]
                || (list->m_5a[b] == list->m_5a[a] && f_DllBattle_000003E0(data_DllBattle_001092B0.m_54, 2) != 0)) {
                void* t = list->m_mon[a];
                u16 k = list->m_28[a];
                u16 v = list->m_5a[a];
                list->m_mon[a] = list->m_mon[b];
                list->m_28[a] = list->m_28[b];
                list->m_5a[a] = list->m_5a[b];
                list->m_mon[b] = t;
                list->m_28[b] = k;
                list->m_5a[b] = v;
            }
        }
    }
}


static s32 FindKeySlot(Unk_DllBattle_KeyTable* t, u32 id)
{
    if (id == 0 || id == 1) {
        sub_0014EA9C(0, 0, 0);
    }
    for (u32 i = t->m_start; i < 0x60 && t->m_keys[i] != 0; i++) {
        if (t->m_keys[i] == id) {
            return (s32)i;
        }
    }
    sub_0014EA9C(0, 0, 0);
    return -1;
}

// unmatched (panic block layout, 53w): DllBattle:0x0006B618 f_DllBattle_0006B618
bool f_DllBattle_0006B618(u32 id, u32 value)
{
    Unk_DllBattle_KeyTable* t = &data_DllBattle_000073D4;
    s32 i = FindKeySlot(t, id);
    if (i < 0) {
        return false;
    }
    u8 st = t->m_state[i];
    if (st == 0 || st == 1) {
        t->m_keys[i] = id;
        t->m_values[i] = value;
        if (t->m_state[i] == 1) {
            t->m_state[i] = 2;
        }
        return true;
    }
    if (st == 3 || st == 4) {
        sub_0014EA9C(0, 0, 0);
    }
    return false;
}
