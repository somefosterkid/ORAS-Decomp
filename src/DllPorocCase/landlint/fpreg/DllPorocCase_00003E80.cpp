//@flags: fpreg
//! DllPorocCase:0x00003E80 sub_DllPorocCase_00003E80
#include "types.h"
#include "DllPorocCase/Unk_DllPorocCase_CaseView.h"
#include "DllPorocCase/sub_DllPorocCase_00000224.h"

extern "C" void sub_DllPorocCase_0000062C(Unk_DllPorocCase_Obj94 *p, s32 v);
extern "C" void sub_DllPorocCase_00009208(void *p, s32 v);
extern "C" void sub_DllPorocCase_00000634(void *p, s32 i, s32 v);
extern "C" void sub_DllPorocCase_0000063C(void *p, s32 v);
extern "C" void sub_DllPorocCase_000006C4(void *p, s32 v);
extern "C" void *sub_DllPorocCase_000004DC(Unk_DllPorocCase_CaseView *self);
extern "C" void sub_DllPorocCase_00000594(void *p, s32 a, s32 msg, s32 on);
extern "C" void sub_DllPorocCase_00000644(void *p, s32 v);
extern "C" void sub_DllPorocCase_0000067C(void *p);
extern "C" s32 sub_DllPorocCase_00000544(s32 a, s32 b);
extern "C" void *sub_DllPorocCase_00000584(void *p);
extern "C" void sub_DllPorocCase_0000058C(void *p, s32 a, s32 v);
extern "C" s32 sub_DllPorocCase_000001C4(Unk_DllPorocCase_CaseView *self);
extern "C" void sub_DllPorocCase_00003494(Unk_DllPorocCase_CaseView *self, void *p, s32 v);
extern "C" void *sub_DllPorocCase_00000684(void *p, s32 i);
extern "C" void sub_DllPorocCase_0000068C(void *p, void *pane, s32 v);
extern "C" void sub_DllPorocCase_00000694(void *p, Unk_DllPorocCase_RowDesc *desc, void *pane);
extern "C" void sub_DllPorocCase_0000069C(void *p, s32 a, s32 b);
extern "C" s32 data_DllPorocCase_0000F274[];

static __forceinline void HideParts(Unk_DllPorocCase_CaseView *self, Unk_DllPorocCase_Obj94 *obj, s32 off) {
    s32 off_s = off;  // needed for the match
    sub_DllPorocCase_0000062C(obj, off);
    if (obj->m_bc != 0) {
        sub_DllPorocCase_00009208(obj->m_bc, off);
    }
    sub_DllPorocCase_00000634(self->m_d0, 0, off_s);
    sub_DllPorocCase_00000634(self->m_d0, 2, off_s);
}

static __forceinline void ShowParts(Unk_DllPorocCase_CaseView *self, s32 on) {
    sub_DllPorocCase_0000063C(self->m_c4, on);
    sub_DllPorocCase_00000634(self->m_d0, 1, on);
    sub_DllPorocCase_000006C4(self->m_c4, 1);
}

static __forceinline void * Call1(void * const &a0, const s32 &a1) { return sub_DllPorocCase_00000684(a0, a1); }
extern "C" void sub_DllPorocCase_00003E80(Unk_DllPorocCase_CaseView *self) {
    HideParts(self, self->m_94, 0);
    ShowParts(self, 1);
    sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(self), 0, 0x2DF, 0);
    sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(self), 0, 0x2E8, 1);
    sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(self), 0, 0x350, 0);
    sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(self), 0, 0x34E, 0);
    sub_DllPorocCase_00000644(self->m_d0, 0);
    sub_DllPorocCase_0000067C(self->m_d0);
    sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(self), 0, 0x38D, 1);
    s32 value = sub_DllPorocCase_00000544(self->m_ec, self->m_f0);
    sub_DllPorocCase_0000058C(sub_DllPorocCase_00000584(sub_DllPorocCase_000004DC(self)), 0, value);
    sub_DllPorocCase_00000224(self, 0, 0x2E5, 0x13);
    sub_DllPorocCase_00003494(self, self->m_7c, sub_DllPorocCase_000001C4(self));
    Unk_DllPorocCase_RowDesc desc;
    desc.Set(0);
    void *pane = Call1(sub_DllPorocCase_000004DC(self), 0);
    sub_DllPorocCase_0000068C(sub_DllPorocCase_000004DC(self), pane, 0x20);
    sub_DllPorocCase_00000694(self->m_d8, &desc, pane);
    {  // needed for the match
        desc.Set(1);
        void *pane = Call1(sub_DllPorocCase_000004DC(self), 1);
        sub_DllPorocCase_0000068C(sub_DllPorocCase_000004DC(self), pane, 0x21);
        sub_DllPorocCase_00000694(self->m_d8, &desc, pane);
    }
    sub_DllPorocCase_0000069C(self->m_d4, 1, 0xA);
    for (s32 i = 0; i < 6; i++) {
        if (self->m_f0 != i) {
            sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(self), 0, data_DllPorocCase_0000F274[i], 1);
        }
    }
}
