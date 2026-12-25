//! DllSparring:0x0000A460 sub_DllSparring_0000A460
#include "types.h"
#include "DllSparring/SparringEntryTable.h"

extern "C" s32 sub_DllSparring_00000740(void *, void *, void *, s32, SparringBoxVec *);
extern "C" s32 sub_DllSparring_00000748(void *, void *, s32, s32);
extern "C" s32 sub_DllSparring_00000750(void *, s32);
extern "C" s32 sub_DllSparring_0000D744(SparringEntryTable *, s32, s32);

extern "C" void sub_DllSparring_0000A460(SparringEntryTable *self, s32 key, SparringCellSink *sink, s32 flag) {
    s32 n = self->m_count;
    s32 i;
    for (i = 0; i < n; i++) {
        if (self->m_entries[i].m_key == key) {
            break;
        }
    }
    if (n == i) {
        { s32 rc = sub_DllSparring_0000D744(self, key, flag); i = rc; }
    }
    self->m_0->m_8 = (u8)flag;
    { SparringFlagCell * *g_4 = &self->m_4; (*g_4)->m_8 = (u8)flag;
    {
        SparringBoxVec box;
        box.m_h = 0x10;
        box.m_d = 0x10;
        box.m_w = 0x20;
        SparringBoxVec* a_97 = &box;
        sub_DllSparring_00000740(sink, self->m_0, self->m_4, self->m_entries[i].m_value, a_97);
    }
    sink->SetFlag(0);
    sub_DllSparring_00000748(self->m_8, sink, 0, 0);
    sub_DllSparring_00000750(self->m_8, 0xf1);
    self->m_0->m_8 = 0;
    self->m_4->m_8 = 0; }
}
