//@flags: fpreg
#include "DllBattle/BtlSortList.h"
#include "DllBattle/Unk_DllBattle_NodeList.h"

u16 f_DllBattle_0006D414(void* ctx, void* mon, bool flag);
u32 f_DllBattle_000003E0(u32 a, u32 b);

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
