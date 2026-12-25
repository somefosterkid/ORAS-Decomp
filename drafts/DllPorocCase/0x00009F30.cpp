//! DllPorocCase:0x00009F30 sub_DllPorocCase_00009F30
#include "types.h"
#include "DllPorocCase/Unk_PorocSpawn.h"
#include "nw_ut_LinkIter.h"

extern "C" void sub_DllPorocCase_0000018C(s32 a0, s32 a1, s32 a2);
extern "C" u64 sub_DllPorocCase_0000086C(s32 a0, s32 a1);
extern "C" Unk_PorocSpawnPane *sub_DllPorocCase_0000096C(Unk_PorocModel *model, const Unk_PorocSpawnName *name);
extern "C" void *sub_DllPorocCase_00000A84(Unk_PorocHeap *heap, u32 size);
extern "C" void sub_DllPorocCase_00000A8C(void *p, u32 size);
extern "C" s32 sub_DllPorocCase_00000A9C(Unk_PorocSpawnItem *item);
extern "C" void sub_DllPorocCase_00000AA4(Unk_PorocSpawnItem *item, s32 index, s16 width, s16 height);
extern "C" void sub_DllPorocCase_00000AAC(Unk_PorocSpawnList *list, Unk_PorocLink *pos, Unk_PorocLink *node);
extern "C" void sub_DllPorocCase_00000AB4(Unk_PorocSpawnItem *item, const Unk_PorocSpawnPos *pos);

static __forceinline void PlaceItem(Unk_PorocSpawnCase *self, Unk_PorocSpawnItem &item, s16 index) {
    if ((s32)(sub_DllPorocCase_0000086C(self->m_dc, self->m_aa) >> 32) == 0 && self->m_e2 == 0 && self->m_11c == 0) {
    } else {
        sub_DllPorocCase_0000018C(0, 0, 0);
    }
    u64 div = sub_DllPorocCase_0000086C(index, self->m_9c);
    Unk_PorocSpawnPos pos;
    pos.x = (s32)(div >> 32) * self->m_a8 + self->m_a0;
    pos.y = self->m_a4 - (s16)(s32)div * self->m_aa;
    sub_DllPorocCase_00000AB4(&item, &pos);
}

static __forceinline void SpawnItem(Unk_PorocSpawnCase *self, s32 index) {
    for (u32 j = 0; j < (u32)self->m_98; j++) {
        Unk_PorocSpawnItem *item = &self->m_134[j];
        if (sub_DllPorocCase_00000A9C(item) == 0) {
            sub_DllPorocCase_00000AA4(item, index, self->m_a8, self->m_aa);
            Unk_PorocLink &lk = *item;
            sub_DllPorocCase_00000AAC(&self->m_124, &self->m_124.m_4, &lk);
            s32 n = 0;
            for (Unk_PorocLink *link = self->m_124.m_4.next; nw::ut::LinkIter<Unk_PorocLink>(&self->m_124.m_4) != nw::ut::LinkIter<Unk_PorocLink>(link); link = link->next) {
                Unk_PorocSpawnItem &hit = static_cast<Unk_PorocSpawnItem &>(*link);
                PlaceItem(self, hit, n);
                n++;
            }
            return;
        }
    }
    sub_DllPorocCase_0000018C(0, 0, 0);
}

extern "C" void sub_DllPorocCase_00009F30(Unk_PorocSpawnCase *self) {
    self->m_130 = sub_DllPorocCase_00000A84(self->m_78->m_4, self->m_88);
    sub_DllPorocCase_00000A8C(self->m_130, self->m_88);
    { Unk_PorocSpawnOwner * *g_78 = &self->m_78; self->m_134 = new ((*g_78)->m_4) Unk_PorocSpawnItem[self->m_98];
    for (u32 i = 0; i < self->m_88; i++) {
        Unk_PorocSpawnEntry *ent = &self->m_84[i];
        Unk_PorocSpawnPane *pane = sub_DllPorocCase_0000096C(self->m_7c, ent->m_0);
        if (pane != 0) {
            pane->m_b7 &= 0xFE;
        }
    }
    for (s32 i = 0; i < self->m_98; i++) {
        SpawnItem(self, i);
    } }
}
