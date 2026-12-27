//@flags: fpreg
//! DllPorocCase:0x000068D4 sub_DllPorocCase_000068D4
#include "types.h"
#include "DllPorocCase/Unk_DllPorocCase_Case68D4.h"

extern "C" void sub_DllPorocCase_0000073C(Unk_DllPorocCase_Case68D4 *self);
extern "C" void sub_DllPorocCase_000006F4(s32 a0, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllPorocCase_000008A4(s32 a0, s32 a1, s32 a2);
extern "C" void sub_DllPorocCase_00000784(void *a, s32 b, s32 c, s32 d, s32 e);
extern "C" void sub_DllPorocCase_000008AC(void *a);
extern "C" void sub_DllPorocCase_000008B4(void *a);
extern "C" s32 sub_DllPorocCase_000008BC(void *a, s32 b, s32 c);
extern "C" void *sub_DllPorocCase_0000043C(void);
extern "C" void *sub_DllPorocCase_0000050C(void *a);
extern "C" void *sub_DllPorocCase_000008C4(void *a, s32 b);
extern "C" s32 sub_DllPorocCase_00000874(void *a, s32 b, s32 c);
extern "C" void *sub_DllPorocCase_0000084C(void *a, s32 b);
extern "C" s32 sub_DllPorocCase_0000081C(void *a);
extern "C" s32 sub_DllPorocCase_000004D4(Unk_DllPorocCase_Case68D4 *self);
extern "C" void *sub_DllPorocCase_000004DC(Unk_DllPorocCase_Case68D4 *self);
extern "C" void sub_DllPorocCase_00000594(void *a, s32 b, u32 c, s32 d);
extern "C" void *sub_DllPorocCase_00000504(Unk_DllPorocCase_Case68D4 *self, s32 b);
extern "C" void *sub_DllPorocCase_00000574(void *a, u32 b);
extern "C" void sub_DllPorocCase_000008CC(void *a, s32 b, void *c, s32 d, s32 e);
extern "C" void *sub_DllPorocCase_00000584(void *a);
extern "C" void sub_DllPorocCase_000008D4(void *a, s32 b, u32 c, s32 d);
extern "C" void sub_DllPorocCase_00000224(Unk_DllPorocCase_Case68D4 *self, s32 b, s32 c, s32 d);
extern "C" void *sub_DllPorocCase_00000684(void *a, s32 b);
extern "C" void sub_DllPorocCase_000008DC(void *a, u32 b, void *c);
extern "C" void sub_DllPorocCase_000008E4(void *a, s32 b, u32 c, void *d);
extern "C" void sub_DllPorocCase_0000068C(void *a, void *b, u32 c);
extern "C" void sub_DllPorocCase_000008EC(void *a, s32 b, u32 c, const u32 *d, const u32 *e);
extern "C" void sub_DllPorocCase_0000078C(void *a, s32 b, s32 c, s32 d);
extern "C" void sub_DllPorocCase_000006FC(void *pane, u32 id, u32 on);
extern "C" void sub_DllPorocCase_000005DC(void *pane, u32 id, u32 on);
extern "C" void sub_DllPorocCase_000005E4(void *pane, u32 id, f32 v);

extern "C" const u32 data_DllPorocCase_0000F9F0[];
extern "C" const u32 data_DllPorocCase_0000FA00[];
extern "C" const u32 data_DllPorocCase_0000FA14[];
extern "C" const u32 data_DllPorocCase_0000FC50[];
extern "C" const u32 data_DllPorocCase_000000F4[];
extern "C" const u32 data_DllPorocCase_00000108[];

static __forceinline bool IsSameList(const Unk_DllPorocCase_List68D4 *a, const Unk_DllPorocCase_List68D4 *b)
{
    const Unk_DllPorocCase_List68D4 * b_in = b;
    if (a->m_300 != b_in->m_300) {
        return false;
    }
    for (s32 i = 0; i < a->m_300; i++) {
        if (a->m_0[i].m_0 != b_in->m_0[i].m_0) {
            return false;
        }
    }
    return true;
}

static __forceinline s32 FindIndex(u32 value)
{
    for (s32 i = 0; i < 0x43; i++) {
        if (data_DllPorocCase_0000FC50[i] == value) {
            return i;
        }
    }
    return 0;
}

extern "C" void sub_DllPorocCase_000068D4(Unk_DllPorocCase_Case68D4 *self, const Unk_DllPorocCase_List68D4 *list, const Unk_DllPorocCase_Entry68D4 *entry)
{
            f32 next;
            f32 prev;
    sub_DllPorocCase_0000073C(self);
    switch (self->m_38c) {
    case 1:
        {
            prev = self->m_39c;
            f32 prev_l = prev;
            next = prev_l + 1.0f;
            if (prev_l <= 0.0f && next > 0.0f) {
                sub_DllPorocCase_000006F4(0x60068, 0, -1, 0);
            }
            if (prev_l <= 35.0f && next > 35.0f) {
                { s32 k0 = -1; sub_DllPorocCase_000006F4(0x60069, 0, k0, 0);
             }}
            if (prev_l <= 160.0f && next > 160.0f) {
                sub_DllPorocCase_000008A4(0x60069, 0, -1);
            }
            if (prev_l <= 70.0f && next > 70.0f) {
                sub_DllPorocCase_000006F4(0x6006A, 0, -1, 0);
            }
            if (prev_l <= 100.0f && next > 100.0f) {
                sub_DllPorocCase_000006F4(0x6006A, 0, -1, 0);
            }
            if (prev_l <= 130.0f && next > 130.0f) {
                sub_DllPorocCase_000006F4(0x6006A, 0, -1, 0);
            }
            if (prev_l <= 160.0f && next > 160.0f) {
                sub_DllPorocCase_000006F4(0x6006B, 0, -1, 0);
            }
            if (prev_l <= 197.0f && next > 197.0f) {
                sub_DllPorocCase_000006F4(0x60074, 0, -1, 0);
            }
            if (prev_l <= 220.0f && next > 220.0f) {
                sub_DllPorocCase_00000784(self->m_5c, 0, 2, 1, 1);
            }
            self->m_39c = next;
            if (next >= 220.0f) {
                sub_DllPorocCase_000008AC(self->m_5c);
            }
            sub_DllPorocCase_000008B4(self->m_5c);
            if (sub_DllPorocCase_000008BC(self->m_5c, 0, 1) && self->m_399) {
                void *pad = sub_DllPorocCase_000008C4(sub_DllPorocCase_0000050C(sub_DllPorocCase_0000043C()), 0);
                if (sub_DllPorocCase_00000874(pad, 0x10, 0)) {
                    self->m_398 = 1;
                }
                if (sub_DllPorocCase_00000874(pad, 0x20, 0)) {
                    self->m_398 = 1;
                }
                if (sub_DllPorocCase_0000081C(sub_DllPorocCase_0000084C(sub_DllPorocCase_0000050C(sub_DllPorocCase_0000043C()), 0))) {
                    self->m_398 = 1;
                }
            }
            break;
        }
    case 0:
        if (sub_DllPorocCase_000004D4(self)) {
            bool same = IsSameList(&self->m_84, list);
            if (self->m_386.m_0 != entry->m_0) {
                same = false;
            }
            if (self->m_386.m_2 != entry->m_2) {
                same = false;
            }
            if (same) {
                return;
            }
            const Unk_DllPorocCase_List68D4 * list_in_2 = list;
            bool added = (u32)self->m_84.m_300 < (u32)list_in_2->m_300;
            bool removed = (u32)self->m_84.m_300 > (u32)list->m_300;
            self->m_84.m_300 = list_in_2->m_300;
            for (s32 i = 0; i < list_in_2->m_300; i++) {
                const Unk_DllPorocCase_List68D4 * list_in = list_in_2;
                self->m_84.m_0[i] = list_in->m_0[i];
            }
            const Unk_DllPorocCase_Entry68D4 * entry_in = entry;
            self->m_386 = *entry_in;
            for (s32 i = 0; i < 4; i++) {
                if (self->m_84.m_300 > i) {
                    sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(self), 0, data_DllPorocCase_0000F9F0[i], 1);
                    void *pane = sub_DllPorocCase_00000574(sub_DllPorocCase_00000504(self, 0), data_DllPorocCase_0000F9F0[i]);
                    sub_DllPorocCase_000008CC(self->m_78, FindIndex(self->m_84.m_0[i].m_0), pane, 0, 0);
                } else {
                    sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(self), 0, data_DllPorocCase_0000F9F0[i], 0);
                }
            }
            if (self->m_386.m_2 != 0) {
                sub_DllPorocCase_000008D4(sub_DllPorocCase_00000584(sub_DllPorocCase_000004DC(self)), 0, self->m_386.m_0, 1);
                sub_DllPorocCase_00000224(self, 0, 0x1F5, 0x33);
                void *name = sub_DllPorocCase_00000684(sub_DllPorocCase_000004DC(self), 0);
                sub_DllPorocCase_000008DC(self->m_80, self->m_386.m_0, name);
                sub_DllPorocCase_000008E4(sub_DllPorocCase_000004DC(self), 0, 0x1F7, name);
                void *text = sub_DllPorocCase_00000684(sub_DllPorocCase_000004DC(self), 1);
                sub_DllPorocCase_0000068C(sub_DllPorocCase_000004DC(self), text, data_DllPorocCase_0000FA00[self->m_386.m_4]);
                sub_DllPorocCase_000008E4(sub_DllPorocCase_000004DC(self), 0, 0x1F3, text);
                sub_DllPorocCase_000008EC(sub_DllPorocCase_000004DC(self), 0, 0x1F3, &data_DllPorocCase_000000F4[self->m_386.m_4], &data_DllPorocCase_00000108[self->m_386.m_4]);
                sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(self), 0, 0x1F2, 1);
            } else {
                sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(self), 0, 0x1F2, 0);
            }
            if (self->m_386.m_2 != 0 && !removed) {
                sub_DllPorocCase_0000078C(self->m_5c, 0, 0, 0);
                sub_DllPorocCase_0000078C(self->m_5c, 0, 1, 0);
                sub_DllPorocCase_00000784(self->m_5c, 0, 0, 1, 1);
            }
            if (added) {
                u32 id = data_DllPorocCase_0000FA14[self->m_84.m_300 - 1];
                sub_DllPorocCase_000006FC(sub_DllPorocCase_00000504(self, 0), id, 1);
                sub_DllPorocCase_000005DC(sub_DllPorocCase_00000504(self, 0), id, 1);
                sub_DllPorocCase_000005E4(sub_DllPorocCase_00000504(self, 0), id, 0.0f);
            }
        }
        break;
    }
}
