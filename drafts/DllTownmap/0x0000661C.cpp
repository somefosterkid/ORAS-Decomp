//! DllTownmap:0x0000661C sub_DllTownmap_0000661C
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F1A4.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F2E0.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F4B4.h"
#include "Unk_Tiny65.h"
#include "Unk_main_vtable_005DE3BC.h"
#include "Vec3.h"

extern u32 data_DllTownmap_0000EA1C[];
extern "C" {
int sub_DllTownmap_000001C0(void *list, u32 id, s32 *out);
void sub_DllTownmap_00000210(u32 a, u32 b, u32 c);
void sub_DllTownmap_00000280(Vec3 *out, Unk_DllTownmap_vtable_0000F4B4 *obj, int a, int b);
int sub_DllTownmap_000002C0(void *list, u32 id);
void sub_DllTownmap_000002D8(Unk_DllTownmap_vtable_0000F2E0_Poly *menu, s32 id, s32 on);
u32 sub_DllTownmap_00000460(Unk_DllTownmap_Window *w);
Unk_main_vtable_005DE3BC *sub_DllTownmap_00000468(Unk_DllTownmap_Window *w, u32 a);
void sub_DllTownmap_00000470(u32 msg, u32 id, Unk_main_vtable_005DE3BC *str);
void sub_DllTownmap_00000478(Unk_DllTownmap_vtable_0000F2E0_Poly *menu, s32 id, Unk_main_vtable_005DE3BC *str);
void sub_DllTownmap_00000798(Unk_Tiny65_E *e, u8 v);
void sub_DllTownmap_000007A0(Unk_DllTownmap_vtable_0000F2E0_Poly *menu, s32 a, s32 b, Unk_main_vtable_005DE3BC *str, const Vec3 *pos);
void sub_DllTownmap_00006CC8(Unk_DllTownmap_vtable_0000F1A4 *self);
void sub_DllTownmap_00006DC4(Unk_DllTownmap_vtable_0000F2E0 *self);
s32 sub_DllTownmap_00006EA0(Unk_DllTownmap_vtable_0000F1A4 *self);
s32 sub_DllTownmap_00006F68(Unk_DllTownmap_vtable_0000F1A4 *self);
s32 sub_DllTownmap_0000705C(Unk_DllTownmap_vtable_0000F1A4 *self);
s32 sub_DllTownmap_00007130(Unk_DllTownmap_vtable_0000F1A4 *self);
void sub_DllTownmap_0000720C(Unk_DllTownmap_vtable_0000F1A4 *self, u8 item);
void sub_DllTownmap_0000781C(Unk_DllTownmap_vtable_0000F4B4 *arg0, s32 arg1, s32 arg2, s32 arg3);
}

static __forceinline void SetFrame(Unk_DllTownmap_vtable_0000F2E0 *view, u8 frame)
{
    sub_DllTownmap_00000798(view->m_84, frame);
    sub_DllTownmap_00006DC4(view);
}

static __forceinline Unk_main_vtable_005DE3BC *FormatMessage(Unk_DllTownmap_vtable_0000F1A4 *self, u32 id)
{
    u32 msg = sub_DllTownmap_00000460(self->window5c());
    Unk_main_vtable_005DE3BC *str = sub_DllTownmap_00000468(self->window5c(), 0);
    sub_DllTownmap_00000470(msg, id, str);
    return str;
}

static inline void SetVisible(Unk_DllTownmap_vtable_0000F2E0 *view, bool on)
{
    view->m_7c = on ? 1 : 0;
    view->m_7d = on ? 1 : 0;
}

static inline Unk_DllTownmap_vtable_0000F4B4 * Unselect(s8 &flag, int on = 0) { flag = on != 0; }

static __forceinline void HideCursor(Unk_DllTownmap_vtable_0000F1A4 *self)
{
    sub_DllTownmap_0000781C(self->m_resa4, 1, 1, 1);
    SetVisible(self->m_c8, 0);
}

extern "C" void sub_DllTownmap_0000661C(Unk_DllTownmap_vtable_0000F1A4 *self, s32 button)
{
    if (!(self->m_a8)) {
        switch (button) {
        case 1:
            Unselect(self->m_c0->m_7c);
            Unselect(self->m_b4->m_ac);
            Unk_DllTownmap_vtable_0000F4B4 * r_ = Unselect(self->m_bc->m_b4);
            Unselect(self->m_b8->m_ac);
            Unk_DllTownmap_vtable_0000F1A4 * self_in = self;
            sub_DllTownmap_0000781C(r_, 0, 1, 1);
            SetVisible(self->m_c8, 1);
            sub_DllTownmap_000002D8(self->m_a0, 0x24, 0);
            sub_DllTownmap_000002D8(self->m_a0, 0x27, 1);
            sub_DllTownmap_000002D8(self->m_a0, 0x28, 1);
            sub_DllTownmap_000002D8(self->m_a0, 0x29, 1);
            sub_DllTownmap_000002D8(self->m_a0, 0x2a, 1);
            sub_DllTownmap_000002D8(self->m_a0, 0x2b, 1);
            switch (self->m_cc) {
            case 2:
                if (!sub_DllTownmap_00007130(self)) {
                    sub_DllTownmap_00000210(0, 0, 0);
                    SetFrame(self->m_c8, 0);
                }
                break;
            case 3:
                if (!sub_DllTownmap_0000705C(self)) {
                    sub_DllTownmap_00000210(0, 0, 0);
                    SetFrame(self->m_c8, 0);
                }
                break;
            case 4:
                if (!sub_DllTownmap_00006F68(self)) {
                    SetFrame(self->m_c8, 0);
                }
                break;
            case 5:
                if (!sub_DllTownmap_00006EA0(self)) {
                    SetFrame(self->m_c8, 0);
                }
                break;
            default:
                break;
            }
            self->m_cc = 0;
            sub_DllTownmap_000007A0(self->m_a0, 0, 0, 0, 0);
            return;
        case 0x27:
            {
                self->m_cc = 1;
                sub_DllTownmap_00000478(self->m_a0, 0x24, FormatMessage(self, 4));
                self->m_dc = 0;
                s32 id = self->m_resa4->m_ec;
                if (id != -1) {
                    s32 value;
                    s32 on = sub_DllTownmap_000001C0(self->m_list94, id, &value);
                    if (self->m_d4 == 3) {
                        on = 0;
                    }
                    sub_DllTownmap_000002D8(self->m_a0, 0x24, on);
                }
                HideCursor(self);
                break;
            }
        case 0x28:
            {
                self->m_cc = 2;
                sub_DllTownmap_00000478(self->m_a0, 0x24, FormatMessage(self, 10));
                self->m_dc = 1;
                s32 id = self->m_resa4->m_ec;
                sub_DllTownmap_000002D8(self->m_a0, 0x24, id == -1 ? 0 : sub_DllTownmap_000002C0(self->m_list94, id));
                HideCursor(self);
                break;
            }
        case 0x29:
            self->m_cc = 3;
            sub_DllTownmap_00006CC8(self);
            HideCursor(self);
            break;
        case 0x2a:
            self->m_cc = 4;
            sub_DllTownmap_00006CC8(self);
            HideCursor(self);
            break;
        case 0x2b:
            self->m_cc = 5;
            sub_DllTownmap_00006CC8(self);
            sub_DllTownmap_0000781C(self->m_resa4, 1, 1, 1);
            SetVisible(self->m_c8, 0);
            break;
        }
        SetFrame(self->m_c8, self->m_cc - 1);
        sub_DllTownmap_0000720C(self, self->m_cc);
        sub_DllTownmap_000002D8(self->m_a0, 0x27, 0);
        sub_DllTownmap_000002D8(self->m_a0, 0x28, 0);
        sub_DllTownmap_000002D8(self->m_a0, 0x29, 0);
        sub_DllTownmap_000002D8(self->m_a0, 0x2a, 0);
        sub_DllTownmap_000002D8(self->m_a0, 0x2b, 0);
        Unk_main_vtable_005DE3BC *str = sub_DllTownmap_00000468(self->window5c(), 0);
        sub_DllTownmap_00000470(sub_DllTownmap_00000460(self->window5c()), data_DllTownmap_0000EA1C[self->m_cc], str);
        Vec3 pos;
        sub_DllTownmap_00000280(&pos, self->m_resa4, 0, 9);
        sub_DllTownmap_000007A0(self->m_a0, 0, 1, str, &pos);
        return;
    }
    sub_DllTownmap_00000210(0, 0, 0);
    return;
}
