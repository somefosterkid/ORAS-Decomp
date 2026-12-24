//@flags: fpreg
//! DllPorocCase:0x00002AE8 sub_DllPorocCase_00002AE8
#include "types.h"
#include "DllPorocCase/PorocCaseView.h"

extern const u32 data_DllPorocCase_0000F0DC[];
extern const PorocCaseViewData data_DllPorocCase_0000FC00;
extern const PorocCaseStatusArg data_DllPorocCase_0000FE8C;

extern "C" {
PorocCaseSave *sub_DllPorocCase_00000504(PorocCaseView *self, s32 a1);
void sub_DllPorocCase_0000043C();
PorocCaseFont *sub_DllPorocCase_0000050C();
void *sub_DllPorocCase_000001AC(u32 size, PorocCaseHeap *heap);
void *sub_DllPorocCase_0000ABB8(void *self, PorocCaseListArg *arg);
void sub_DllPorocCase_000001CC(PorocCaseView *self, Unk_DllPorocCase_vtable_00010ADC *list);
s32 sub_DllPorocCase_00009184(Unk_DllPorocCase_vtable_00010ADC *list);
s32 sub_DllPorocCase_0000021C(PorocCaseView *self);
void *sub_DllPorocCase_00000514(void *self, PorocCaseHeap *heap, s32 a2, PorocCaseWindowArg *arg, s32 a4, s32 a5, s32 a6);
void sub_DllPorocCase_0000051C(PorocCaseWindow *self, s32 end);
void *sub_DllPorocCase_000004DC(PorocCaseView *self);
void sub_DllPorocCase_00000524(Vec3 *out, void *a1, s32 a2, u32 id);
void sub_DllPorocCase_0000052C(PorocCaseRect *out, void *a1, s32 a2, u32 id);
u32 sub_DllPorocCase_00000534(PorocCaseParty *party);
void *sub_DllPorocCase_00000344(void *dst, const void *src, u32 size);
void *sub_DllPorocCase_0000053C(void *self, PorocCaseStatusArg *arg, s32 a2);
void *sub_DllPorocCase_00000544(PorocCaseParty *party, u32 i);
u32 sub_DllPorocCase_0000054C(void *item, u32 mode);
void sub_DllPorocCase_00000554(PorocCaseStatus *self, u32 i, u32 id);
}

extern "C" void sub_DllPorocCase_00002AE8(PorocCaseView *self, PorocCaseApp *app, PorocCaseParty *party, s32 reset) {
    if (reset) {
        self->m_c0 = 0;
    }
    if (self->m_80->m_300 <= self->m_c0) {
        self->m_c0 = self->m_80->m_300 - 1;
    }
    {
        PorocCaseListArg a;
        a.m_0 = app;
        a.m_4 = sub_DllPorocCase_00000504(self, 0);
        sub_DllPorocCase_0000043C();
        a.m_8 = sub_DllPorocCase_0000050C();
        {
            PorocCaseWindowArg *w = &a.m_c;
    w->m_0.m_0 = data_DllPorocCase_0000F0DC;
    w->m_0.m_4 = 12;
    w->m_8.m_0 = data_DllPorocCase_0000F0DC + 0x54;
    w->m_8.m_4 = 0;
    w->m_10 = 0;
        }
        a.m_20 = self->m_80->m_300;
        a.m_24 = 6;
        a.m_30 = (s32)(self->m_a8 - self->m_9c);
        a.m_32 = (s32)(self->m_a0 - self->m_b8);
        a.m_28 = self->m_9c;
        a.m_2c = self->m_a0;
        a.m_34 = -160;
        a.m_3a = 160;
        a.m_3c = 6;
        a.m_36 = -120;
        a.m_38 = 120;
        a.m_3e = 2;
        a.m_40 = 0;
        a.m_44 = self->m_8c;
        a.m_48 = self->m_74;
        a.m_4c = self->m_c0;
        a.m_50 = self->m_c0 < 0;
        a.m_54.m_0 = 0;
        a.m_54.m_2 = 0;
        void *p = sub_DllPorocCase_000001AC(0x140, app->m_4);
        if (p) {
            p = sub_DllPorocCase_0000ABB8(p, &a);
        }
        Unk_DllPorocCase_vtable_00010ADC *list = static_cast<Unk_DllPorocCase_vtable_00010ADC *>(p);
        self->m_94 = list;
        sub_DllPorocCase_000001CC(self, list);
    }
    {
        PorocCaseWindowArg w = data_DllPorocCase_0000FC00.m_278;
        w.m_10 = sub_DllPorocCase_00009184(self->m_94);
        void *p = sub_DllPorocCase_000001AC(0x30, app->m_4);
        if (p) {
            p = sub_DllPorocCase_00000514(p, app->m_4, sub_DllPorocCase_0000021C(self), &w, 0, 0, 0);
        }
        self->m_98 = static_cast<PorocCaseWindow *>(p);
    }
    if (sub_DllPorocCase_00009184(self->m_94) > 0) {
        sub_DllPorocCase_0000051C(self->m_98, 0);
    } else {
        sub_DllPorocCase_0000051C(self->m_98, 1);
    }
    {
        Vec3 pos;
        sub_DllPorocCase_00000524(&pos, sub_DllPorocCase_000004DC(self), 0, 0x306);
        PorocCaseRect rect;
        sub_DllPorocCase_0000052C(&rect, sub_DllPorocCase_000004DC(self), 0, 0x306);
        u32 num = sub_DllPorocCase_00000534(party);
        PorocCaseStatusArg s;
        sub_DllPorocCase_00000344(&s, &data_DllPorocCase_0000FE8C, sizeof(s));
        s.m_0 = app->m_4;
        s.m_4 = sub_DllPorocCase_00000504(self, 0);
        s.m_10 = num;
        s.m_18 = self->m_f0;
        s.m_20 = pos.y;
        s.m_24 = rect.right - rect.left;
        s.m_28 = rect.top - rect.bottom;
        s.m_44 = self->m_78;
        sub_DllPorocCase_0000043C();
        s.m_4c = sub_DllPorocCase_0000050C();
        s.m_50 = self->m_90;
        void *p = sub_DllPorocCase_000001AC(0xE0, app->m_4);
        if (p) {
            p = sub_DllPorocCase_0000053C(p, &s, 0);
        }
        self->m_c4 = static_cast<PorocCaseStatus *>(p);
        for (u32 i = 0; i < num; i++) {
            if (sub_DllPorocCase_0000054C(sub_DllPorocCase_00000544(party, i), 2)) {
                sub_DllPorocCase_00000554(self->m_c4, i, 0x6000C);
            }
        }
    }
    {
        PorocCaseWindowArg w = data_DllPorocCase_0000FC00.m_2e0;
        void *p = sub_DllPorocCase_000001AC(0x30, app->m_4);
        if (p) {
            p = sub_DllPorocCase_00000514(p, app->m_4, sub_DllPorocCase_0000021C(self), &w, 0, 0, 0);
        }
        PorocCaseWindow *win = static_cast<PorocCaseWindow *>(p);
        self->m_cc = win;
        sub_DllPorocCase_0000051C(win, 0);
    }
}
