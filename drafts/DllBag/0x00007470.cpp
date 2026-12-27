//@flags: fpreg
//! DllBag:0x00007470 sub_DllBag_00007470
#include "types.h"
#include "DllBag/Unk_DllBag_this_0000D9E8.h"

extern "C" void sub_DllBag_000001E8(void *, u32, u32, u32);
extern "C" void sub_DllBag_00000270(int, int, int, int);
extern "C" void sub_DllBag_000002F8(void *, int, int);
extern "C" s32 sub_DllBag_00000300(void *, int);
extern "C" void sub_DllBag_00000308(void *, s32, int);
extern "C" void sub_DllBag_00000310(void *, s32);
extern "C" void sub_DllBag_00000358(int, s16, s32, int, int);
extern "C" void sub_DllBag_000003A8(void *, s16, u16, void *);
extern "C" s32 sub_DllBag_000005D8(u32 *, s16, s32);
extern "C" void sub_DllBag_000005E0(void *, int, s32);
extern "C" void sub_DllBag_0000A04C(Unk_DllBag_D9E8_Obj *, int);
extern "C" void sub_DllBag_0000C824(Unk_DllBag_D9E8_This *, s16);

static __forceinline void SetMsg(Unk_DllBag_D9E8_Obj *obj, const s32 &msg) {
    s32 h = sub_DllBag_00000300(obj->m_8, 1);
    sub_DllBag_00000308(obj->m_8, h, msg);
    sub_DllBag_00000310(obj->m_8, h);
}

static __forceinline s32 Finish(Unk_DllBag_D9E8_Slot *slot) {
    slot->m_2c = 1;
    return 4;
}

extern "C" s32 sub_DllBag_00007470(Unk_DllBag_D9E8_This *self, s16 id, s32 arg) {
    Unk_DllBag_D9E8_Win *win = &self->m_8;
    Unk_DllBag_D9E8_Slot *slot = self->m_58;
    if (sub_DllBag_000005D8(&self->m_8.m_0->m_4, id, arg) == 0) {
        sub_DllBag_00000358(0x1a, id, win->m_0->m_2c, 0, 0);
        if (id == 0x5e || id == 0x4e) {
            sub_DllBag_000003A8(win->m_0->m_30, id, 1, self->m_60);
        }
        sub_DllBag_0000C824(self, id);
        win->m_0->m_40 = id;
        Unk_DllBag_D9E8_Mode * h0 = win->m_0;
        h0->m_42 = 0;
        self->m_44 = 0x4d;
        self->m_4c = 0;
        sub_DllBag_00000270(2, 0, 8, 0);
        self->m_48 = 1;
        return 2;
    }
    Unk_DllBag_D9E8_Obj *obj = self->m_58->m_0;
    s32 v = self->m_8.m_0->m_28;
    obj->m_14 = 1;
    sub_DllBag_000002F8(obj->m_8, 1, 0);
    sub_DllBag_000005E0(obj->m_8, 0, v);
    SetMsg(obj, 0x2b);
    sub_DllBag_0000A04C(obj, 1);
    sub_DllBag_000001E8(slot->m_0->m_8, 2, 3, 0);
    self->m_44 = 0x10;
    return Finish(self->m_58);
}
