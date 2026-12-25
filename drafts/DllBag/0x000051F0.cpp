//@flags: fpreg
//! DllBag:0x000051F0 sub_DllBag_000051F0
#include "types.h"
#include "DllBag/DllBagLists.h"
#include "DllBag/Unk_DllBag_vtable_00015C68.h"
#include "DllBag/Unk_DllBag_vtable_00015CC8.h"

extern "C" {
void sub_DllBag_000001E0(void *a0, s32 a1);
void sub_DllBag_000001E8(void *layout, s32 screen, s32 a2, s32 a3);
void sub_DllBag_00000268(u32 a0, s32 a1, s32 a2, s32 a3);
DllBagSortEntry *sub_DllBag_00000280(void *bag, s32 pocket, u32 *count);
void sub_DllBag_000002A8(void *menu);
void sub_DllBag_000002B0(void *menu);
s32 sub_DllBag_000002B8(void *menu);
u32 sub_DllBag_000002C0(void *menu);
void sub_DllBag_00000550(void *bag, void *order, DllBagSortEntry *items, u32 count);
void sub_DllBag_00000558(void *bag, void *order, DllBagSortEntry *items, u32 count);
void sub_DllBag_00000560(void *bag, DllBagSortEntry *a, DllBagSortEntry *b);
s32 sub_DllBag_00009DD0(Unk_DllBag_vtable_00015C68 *self);
void sub_DllBag_0000AC64(Unk_DllBag_vtable_00015C68 *self);
void sub_DllBag_0000AFAC(Unk_DllBag_vtable_00015C88 *view, Unk_main_vtable_005DD490 *heaps, u32 a2);
void sub_DllBag_0000BEFC(Unk_DllBag_vtable_00015C88 *view, s32 a1);
void sub_DllBag_0000BF74(Unk_DllBag_vtable_00015C88 *view, s32 a1);
void sub_DllBag_0000C0A0(Unk_DllBag_vtable_00015C68 *self);
void sub_DllBag_0000C104(Unk_DllBag_vtable_00015C68 *self, s32 pocket);
void sub_DllBag_0000CA88(Unk_DllBag_vtable_00015C68 *self);
void sub_DllBag_0001199C(Unk_DllBag_vtable_00015C68 *self, DllBagSortEntry *items, u32 count);
}

static __forceinline void SortByName(Unk_DllBag_vtable_00015C68 *self, DllBagSortEntry *items, u32 count)
{
    Unk_DllBag_MainSystemEnv *env = &self->m_8;
    Unk_DllBag_MainSystemView *work = self->m_58;
    if (env->m_34 != 2) {
        sub_DllBag_00000550(env->m_0->m_30, work->m_134, items, count);
    } else {
        sub_DllBag_00000558(env->m_0->m_30, work->m_138, items, count);
    }
}

static __forceinline void SortMostFirst(Unk_DllBag_vtable_00015C68 *self, DllBagSortEntry *items, u32 count)
{
    Unk_DllBag_MainSystemEnv *env = &self->m_8;
    for (u32 i = 0; i < count - 1; i++) {
        if (items[i].m_0 == 0) {
            break;
        }
        for (u32 j = i; j < count; j++) {
            if (items[j].m_0 == 0) {
                break;
            }
            u16 mine = items[i].m_2;
            u16 other = items[j].m_2;
            if (!(mine >= other)) {
                sub_DllBag_00000560(env->m_0->m_30, &items[i], &items[j]);
            }
        }
    }
}

static __forceinline void SortFewestFirst(Unk_DllBag_vtable_00015C68 *self, DllBagSortEntry *items, u32 count)
{
    Unk_DllBag_MainSystemEnv *env = &self->m_8;
    for (u32 i = 0; i < count - 1; i++) {
        if (items[i].m_0 == 0) {
            break;
        }
        for (u32 j = i; j < count; j++) {
            if (items[j].m_0 == 0) {
                break;
            }
            u16 mine = items[i].m_2;
            u16 other = items[j].m_2;
            if (!(mine <= other)) {
                sub_DllBag_00000560(env->m_0->m_30, &items[i], &items[j]);
            }
        }
    }
}

static __forceinline s32 StartMessage(Unk_DllBag_vtable_00015C68 *self, s32 frames)
{
    self->m_8.m_3c = 0xA;
    Unk_DllBag_MainSystemView *work = self->m_58;
    const s32 ret = 3;
    work->m_77c = frames;
    return ret;
}

extern "C" s32 sub_DllBag_000051F0(Unk_DllBag_vtable_00015C68 *self)
{
    Unk_DllBag_MainSystemEnv *env = &self->m_8;
    Unk_DllBag_MainSystemView *work = self->m_58;
    work->m_4->m_24->vf8();
    sub_DllBag_000002A8(work->m_24);
    sub_DllBag_000002B0(work->m_24);
    if (!sub_DllBag_000002B8(work->m_24)) {
        return 9;
    }
    u32 pick = sub_DllBag_000002C0(work->m_24);
    sub_DllBag_0000AC64(self);
    u32 count;
    DllBagSortEntry *items = sub_DllBag_00000280(env->m_0->m_30, self->m_8.m_34, &count);
    switch (pick) {
    case 0:
    case 4:
        sub_DllBag_0001199C(self, items, count);
        break;
    case 1:
        SortByName(self, items, count);
        break;
    case 2:
        SortMostFirst(self, items, count);
        break;
    case 3:
        SortFewestFirst(self, items, count);
        break;
    case 5:
        sub_DllBag_0000BF74(work->m_0, 0);
        sub_DllBag_0000BEFC(work->m_0, 1);
        sub_DllBag_000001E0(work->m_0->m_58, 1);
        sub_DllBag_000001E8(work->m_0->m_8, 2, 3, 0);
        return sub_DllBag_00009DD0(self);
    }
    sub_DllBag_0000C104(self, self->m_8.m_34);
    sub_DllBag_0000CA88(self);
    sub_DllBag_0000C0A0(self);
    sub_DllBag_0000AFAC(work->m_0, &self->m_5c, pick + 1);
    sub_DllBag_00000268(0x60002, 0, -1, 0);
    return StartMessage(self, 0x60000);
}
