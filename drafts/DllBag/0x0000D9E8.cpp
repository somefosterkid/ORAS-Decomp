//@flags: fpregO2
//! DllBag:0x0000D9E8 sub_DllBag_0000D9E8
#include "types.h"
#include "Vec3.h"
#include "DllBag/Unk_DllBag_this_0000D9E8.h"

extern "C" void sub_DllBag_0000A04C(Unk_DllBag_D9E8_Obj *, int);
extern "C" void sub_DllBag_0000BF74(Unk_DllBag_D9E8_Obj *, int);
extern "C" s32 sub_DllBag_00000678(void *, u16, int, void *);
extern "C" void sub_DllBag_0000AAC0(Unk_DllBag_D9E8_This *, int);
extern "C" void sub_DllBag_00000758(void *, int, int);
extern "C" s32 sub_DllBag_000002C8(u16);
extern "C" void sub_DllBag_0000AC10(Unk_DllBag_D9E8_Obj *, int);
extern "C" void sub_DllBag_000001D8(void *, int, int, int, u32 *);
extern "C" void sub_DllBag_00000248(void *, int, int, Vec3 *);
extern "C" void sub_DllBag_0000C990(Unk_DllBag_D9E8_Obj *, int);
extern "C" void sub_DllBag_000001E0(void *, int);
extern "C" s32 sub_DllBag_00009DD0(Unk_DllBag_D9E8_This *);

extern "C" s32 sub_DllBag_0000D9E8(Unk_DllBag_D9E8_This *self) {
    Unk_DllBag_D9E8_Win *win = &self->m_8;
    Unk_DllBag_D9E8_Slot *slot = self->m_58;
    sub_DllBag_0000A04C(slot->m_0, 0);
    sub_DllBag_0000BF74(slot->m_0, 0);
    if (slot->m_3a != 1) {
        Unk_DllBag_D9E8_Mode *mode = win->m_0;
        if (mode->m_0 != 1) {
            if (sub_DllBag_00000678(mode->m_30, slot->m_4c, 1, self->m_60) == 0) {
                goto check;
            }
            sub_DllBag_0000AAC0(self, 1);
            s32 val = 0x17;
            sub_DllBag_00000758(slot->m_0->m_5c, val, 0);
            u16 kind = slot->m_4c;
            Unk_DllBag_D9E8_Obj *obj = slot->m_0;
            u32 *tail = &self->m_5c;
            int id = (sub_DllBag_000002C8(kind) != 0) ? 0x5d : 0x5c;
            sub_DllBag_0000AC10(obj, 1);
            sub_DllBag_000001D8(obj->m_8, 2, 0x22, id, tail);
            return 0xD;
        }
    } else {
check:
        u8 mode = win->m_0->m_0;
        if (mode == 0 || mode == 5) {
            Unk_DllBag_D9E8_Obj *obj = slot->m_0;
            Vec3 v;
            v.Set(-320.0f, 0.0f, 0.0f);
            sub_DllBag_00000248(obj->m_8, 1, 0xb0, &v);
        }
    }
    sub_DllBag_0000C990(slot->m_0, win->m_34 != 5);
    sub_DllBag_000001E0(slot->m_0->m_58, 1);
    return sub_DllBag_00009DD0(self);
}
