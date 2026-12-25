//@flags: fpreg
//! DllBag:0x000054CC sub_DllBag_000054CC
#include "types.h"
#include "DllBag/Unk_DllBag_vtable_00015C68.h"

extern "C" {
void sub_DllBag_000001D8(void *layout, s32 screen, s32 a2, s32 a3, Unk_main_vtable_005DD490 *a4);
void sub_DllBag_000001E0(void *a0, s32 a1);
s32 sub_DllBag_000003F8(void *mon);
s32 sub_DllBag_00000400(void *mon);
s32 sub_DllBag_00000470(void *mon);
void sub_DllBag_00008DEC(Unk_DllBag_vtable_00015C68 *self, s32 slot, u16 item, u32 other, u16 otherItem);
void sub_DllBag_00009C9C(Unk_DllBag_vtable_00015C68 *self, u16 item, void *mon);
void sub_DllBag_00009E74(Unk_DllBag_vtable_00015C88 *view, s32 a1, s32 a2, Unk_main_vtable_005DD490 *a3);
void sub_DllBag_0000AAC0(Unk_DllBag_vtable_00015C68 *self, s32 a1);
void sub_DllBag_0000AB98(Unk_DllBag_vtable_00015C88 *view, s32 a1);
void sub_DllBag_0000AC10(Unk_DllBag_vtable_00015C88 *view, s32 a1);
void sub_DllBag_0000B150(Unk_DllBag_vtable_00015C88 *view, void *mon, s32 slot, s32 icon, void *data, u16 item,
                         Unk_main_vtable_005DD490 *a6);
void sub_DllBag_0000BEFC(Unk_DllBag_vtable_00015C88 *view, s32 a1);
void sub_DllBag_0000BFC8(Unk_DllBag_vtable_00015C68 *self, u16 item);
void sub_DllBag_0000C824(Unk_DllBag_vtable_00015C68 *self, u16 item);
void sub_DllBag_0000C990(Unk_DllBag_vtable_00015C88 *view, s32 a1);
}

static __forceinline s32 StartProcess(Unk_DllBag_vtable_00015C68 *self, u8 flag, u8 next)
{
    self->m_8.m_3c = next;
    self->m_58->m_2c = flag;
    return 4;
}

static __forceinline s32 CloseList(Unk_DllBag_vtable_00015C68 *self, s32 visible, const s32 &next)
{
    Unk_DllBag_MainSystemView *work = self->m_58;
    sub_DllBag_0000BEFC(work->m_0, 0);
    sub_DllBag_000001E0(work->m_0->m_58, visible);
    work->m_128 = 0;
    return next;
}

static __forceinline void ShowMessage(Unk_DllBag_vtable_00015C88 *view, s32 message, Unk_main_vtable_005DD490 *a1)
{
    sub_DllBag_0000AC10(view, 1);
    sub_DllBag_000001D8(view->m_8, 2, 0x22, message, a1);
}

extern "C" s32 sub_DllBag_000054CC(Unk_DllBag_vtable_00015C68 *self)
{
    Unk_DllBag_MainSystemEnv *env = &self->m_8;
    Unk_DllBag_MainSystemView *work = self->m_58;
    s32 species = sub_DllBag_00000400(work->m_58);
    s32 form = sub_DllBag_000003F8(work->m_58);
    s32 none = 0;
    s32 next = 0x22;
    u16 item = work->m_4c.m_0;
    if (item == 0x1D2 || item == 0x27E) {
        sub_DllBag_00009C9C(self, item, work->m_58);
        sub_DllBag_0000C824(self, work->m_4c.m_0);
        sub_DllBag_00008DEC(self, work->m_5e, work->m_4c.m_0, 6, 0);
        return CloseList(self, none, next);
    } else if (item == 0x274) {
        if (species == 0x286 && form == 0) {
            if (!(sub_DllBag_00000470(work->m_58))) {
                sub_DllBag_00009E74(work->m_0, 1, 0, &self->m_5c);
                const s32 &k_3 = 0x10;
                const s32 &k_4 = 1;
                return StartProcess(self, k_4, k_3);
            }
            sub_DllBag_00008DEC(self, work->m_5e, work->m_4c.m_0, 6, 0);
            if (env->m_0->m_0 != 0) {
                sub_DllBag_0000BFC8(self, work->m_4c.m_0);
                sub_DllBag_0000B150(work->m_0, work->m_58, work->m_5e, work->m_5e, work->m_10, work->m_4c.m_0, &self->m_5c);
            }
            work->m_10c = work->m_5e;
            Unk_main_vtable_005DD490 *heaps = &self->m_5c;
            {
                Unk_DllBag_vtable_00015C88 *view = work->m_0;
                s32 message = 0x9B;
                sub_DllBag_0000AC10(view, 1);
                sub_DllBag_000001D8(view->m_8, 2, 0x22, message, heaps);
            }
            sub_DllBag_0000C990(work->m_0, 0);
            sub_DllBag_0000AAC0(self, 1);
            return 0x23;
        }
    } else if (item == 0x275) {
        if (species == 0x286 && (form == 1 || form == 2)) {
            if (work->m_48 >= 6) {
                sub_DllBag_00009E74(work->m_0, 4, 0, &self->m_5c);
                return StartProcess(self, 1, 0x10);
            }
            if (env->m_0->m_0 != 0) {
                sub_DllBag_0000BFC8(self, item);
                Unk_DllBag_MainSystemView * arg1_0 = work;
                sub_DllBag_0000B150(arg1_0->m_0, work->m_58, work->m_5e, work->m_5e, work->m_10, work->m_4c.m_0, &self->m_5c);
            }
            sub_DllBag_00009C9C(self, work->m_4c.m_0, work->m_58);
            sub_DllBag_00008DEC(self, work->m_5e, work->m_4c.m_0, 6, 0);
            return CloseList(self, none, next);
        }
    } else if (item == 0x2FD) {
        sub_DllBag_00009C9C(self, item, work->m_58);
        sub_DllBag_0000C824(self, work->m_4c.m_0);
        sub_DllBag_00008DEC(self, work->m_5e, work->m_4c.m_0, 6, 0);
        return CloseList(self, none, next);
    }
    sub_DllBag_0000AB98(work->m_0, 0);
    return StartProcess(self, 1, 0x10);
}
