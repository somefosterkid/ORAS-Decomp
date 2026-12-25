//@flags: fpreg
//! DllBag:0x0000FE78 sub_DllBag_0000FE78
#include "types.h"
#include "DllBag/Unk_DllBag_FE78.h"

extern "C" u32 sub_DllBag_00013DB4(void *a0, s32 a1);
extern "C" void sub_DllBag_000001C8(void *a0, s32 a1, s32 a2, s32 a3, s32 a4);
extern "C" void sub_DllBag_000001E0(void *a0, s32 a1);
extern "C" void sub_DllBag_000001E8(void *a0, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllBag_00000248(void *a0, s32 a1, s32 a2, const Unk_DllBag_FE78_Vec3 *a3);
extern "C" void sub_DllBag_00000268(s32 a0, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllBag_00009D10(Unk_DllBag_FE78 *a0, s32 a1);
extern "C" s32 sub_DllBag_00009DD0(Unk_DllBag_FE78 *a0);
extern "C" void sub_DllBag_0000AAC0(Unk_DllBag_FE78 *a0, s32 a1);
extern "C" void sub_DllBag_0000AC10(Unk_DllBag_FE78_Obj *a0, s8 a1);
extern "C" void sub_DllBag_0000B150(Unk_DllBag_FE78_Obj *a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 *a6);
extern "C" void sub_DllBag_0000B43C(Unk_DllBag_FE78 *a0, s16 a1, s32 a2);
extern "C" void sub_DllBag_0000BEFC(Unk_DllBag_FE78_Obj *a0, s32 a1);
extern "C" void sub_DllBag_0000C990(Unk_DllBag_FE78_Obj *a0, s8 a1);
extern "C" s32 sub_DllBag_0000EA18(Unk_DllBag_FE78 *a0);
extern "C" Unk_DllBag_FE78_Rec data_DllBag_000153A4[];

static __forceinline void SetPos(Unk_DllBag_FE78_Obj *obj, s32 index, s32 kind, const Unk_DllBag_FE78_Vec3 &pos) {
    sub_DllBag_00000248(obj->m_8, index, kind, &pos);
}

static __forceinline void Open(Unk_DllBag_FE78_Inner *p, s32 *out) {
    sub_DllBag_0000B150(p->m_0, p->m_58, p->m_5e, p->m_5e, p->m_10, p->m_4c, out);
}

static __forceinline void Call1(void *const &a0, s32 a1) { sub_DllBag_000001C8(a0, a1, 0x61, 1, 1); }
extern "C" s32 sub_DllBag_0000FE78(Unk_DllBag_FE78 *self) {
    Unk_DllBag_FE78_State &state = self->m_8;
    Unk_DllBag_FE78_Inner *p = self->m_58;
    u32 sel = sub_DllBag_00013DB4(p->m_4, p->m_5e);
    switch (sel) {
    case 0:
        break;
    case 1:
        Unk_DllBag_FE78_Inner * p_in_3 = p;
        {
            s32 k0 = 1;
            Call1(p_in_3->m_0->m_8, k0);
        }
        sub_DllBag_00000268(0x60001, 0, -1, 0);
        return 0x24;
    case 2:
        sub_DllBag_0000AC10(p->m_0, 0);
        if (*state.m_0 != 0) {
            sub_DllBag_0000B43C(self, p->m_10c, 0);
            sub_DllBag_00009D10(self, p->m_4c);
            Unk_DllBag_FE78_Inner *q = self->m_58;
            for (u32 i = 0; i < 6; i++) {
                sub_DllBag_000001E8(q->m_0->m_8, 1, data_DllBag_000153A4[i].m_0, 0);
            }
        } else {
            SetPos(p->m_0, 1, 0xB0, Unk_DllBag_FE78_Vec3(-320.0f, 0.0f, 0.0f));
        }
        if (state.m_34 != 5) {
            sub_DllBag_0000BEFC(p->m_0, 1);
        } else {
            sub_DllBag_0000C990(p->m_0, 0);
        }
        sub_DllBag_000001E0(p->m_0->m_58, 1);
        sub_DllBag_0000AAC0(self, 0);
        return sub_DllBag_00009DD0(self);
    case 3:
        if (p->m_48 > 1) {
            sub_DllBag_00000268(0x60004, 0, -1, 0);
            sub_DllBag_0000B43C(self, p->m_5e, -1);
            Unk_DllBag_FE78_Inner * p_in_4 = p;
            Open(p_in_4, &self->m_5c);
        }
        break;
    case 4:
        if (p->m_48 > 1) {
            Unk_DllBag_FE78_Inner * arg1_0 = p;
            sub_DllBag_00000268(0x60004, 0, -1, 0);
            sub_DllBag_0000B43C(self, p->m_5e, 1);
            Open(arg1_0, &self->m_5c);
        }
        break;
    case 5:
        return sub_DllBag_0000EA18(self);
    default:
        sub_DllBag_00000268(0x60004, 0, -1, 0);
        sub_DllBag_0000B43C(self, sel - 6, 0);
        Open(p, &self->m_5c);
        break;
    }
    return 0x23;
}
