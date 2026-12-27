//@flags: fpreg
//! DllBag:0x0000335C sub_DllBag_0000335C
#include "types.h"
#include "DllBag/Unk_sub_DllBag_0000335C.h"

extern "C" void sub_DllBag_000001E0(void *a0, s32 a1);
extern "C" void sub_DllBag_000001E8(void *a0, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllBag_00000218(u32 a0, u32 a1, u32 a2);
extern "C" s32 sub_DllBag_00000250(void *a0);
extern "C" void sub_DllBag_00000268(s32 a0, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllBag_00000270(s32 a0, s32 a1, s32 a2, s32 a3);
extern "C" s32 sub_DllBag_00000368(void *a0, u16 a1, s32 a2);
extern "C" void sub_DllBag_000003A8(void *a0, u16 a1, s32 a2, void *a3);
extern "C" u16 sub_DllBag_00000448(void *a0, u8 a1);
extern "C" void sub_DllBag_000004B8(void *a0);
extern "C" s32 sub_DllBag_000004C0(void *a0, s32 a1, s32 a2);
extern "C" s32 sub_DllBag_000004C8(void *a0, s32 *a1, u16 *a2);
extern "C" void sub_DllBag_000004D0(u8 *a0, void *a1, s32 a2);
extern "C" s32 sub_DllBag_000004D8(void *a0, u8 *a1, void *a2, s32 *a3, s32 *a4);
extern "C" void sub_DllBag_00009158(Unk_sub_DllBag_0000335C_Owner *a0, s32 a1, void *a2, u16 a3, s32 a4, u32 *a5);
extern "C" void sub_DllBag_0000C0A0(Unk_sub_DllBag_0000335C_Arg0 *a0);
extern "C" void sub_DllBag_0000C104(Unk_sub_DllBag_0000335C_Arg0 *a0, s32 a1);
extern "C" s32 sub_DllBag_0000C824(Unk_sub_DllBag_0000335C_Arg0 *a0, u16 a1);
extern "C" void sub_DllBag_0000CA88(Unk_sub_DllBag_0000335C_Arg0 *a0);
extern "C" void sub_DllBag_0000F648(Unk_sub_DllBag_0000335C_Arg0 *a0, s32 a1);
extern "C" void sub_DllBag_00012328(Unk_sub_DllBag_0000335C_Owner *a0, u16 *a1, s32 a2, s32 a3, u32 *a4);

static __forceinline s32 ChangeState(Unk_sub_DllBag_0000335C_Arg0 *self, s32 state) {
    self->m_44 = state;
    self->m_58->m_2C = 0;
    return 4;
}

static __forceinline s32 UseItem(Unk_sub_DllBag_0000335C_Arg0 *self, u16 item) {
    Unk_sub_DllBag_0000335C_Work *obj = self->m_58;
    Unk_sub_DllBag_0000335C_Part *part = &self->m_8;
    if (!sub_DllBag_00000368(obj->m_10, item, 0x12)) {
        sub_DllBag_000003A8(part->m_0->m_30, item, 1, self->m_60);
    }
    s32 result = sub_DllBag_0000C824(self, item);
    sub_DllBag_0000C104(self, self->m_3C);
    sub_DllBag_0000CA88(self);
    sub_DllBag_0000C0A0(self);
    sub_DllBag_000001E0(obj->m_0->m_58, 0);
    return result;
}

extern "C" s32 sub_DllBag_0000335C(Unk_sub_DllBag_0000335C_Arg0 *self) {
    Unk_sub_DllBag_0000335C_Part *part = &self->m_8;
    Unk_sub_DllBag_0000335C_Work *work = self->m_58;
    sub_DllBag_000004B8(work->m_130);
    switch (work->m_C6) {
    case 0:
        sub_DllBag_00012328(work->m_0, work->m_C8, 0, 1, &self->m_5C);
        sub_DllBag_000001E8(work->m_0->m_8, 2, 3, 1);
        work->m_C6++;
        break;
    case 1:
        {
            Unk_sub_DllBag_0000335C_Sub *sub = work->m_4;
            if (sub_DllBag_000004C0(sub->m_C, 0x10, 0) || sub_DllBag_000004C0(sub->m_C, 0x20, 0) || sub_DllBag_00000250(sub->m_10)) {
                sub_DllBag_00000268(0x60000, 0, -1, 0);
                for (u32 i = 0; i < 6; i++) {
                    { void * *g_58 = &work->m_58; work->m_C8[i] = sub_DllBag_00000448((*g_58), i); }
}
                sub_DllBag_00012328(work->m_0, work->m_C8, 1, 1, &self->m_5C);
                work->m_C6++;
            }
            break;
        }
    case 2:
        {
            Unk_sub_DllBag_0000335C_Sub *sub = work->m_4;
            if (sub_DllBag_000004C0(sub->m_C, 0x10, 0) || sub_DllBag_000004C0(sub->m_C, 0x20, 0) || sub_DllBag_00000250(sub->m_10)) {
                sub_DllBag_00000268(0x60000, 0, -1, 0);
                sub_DllBag_00012328(work->m_0, work->m_C8, 0, 0, &self->m_5C);
                sub_DllBag_000001E8(work->m_0->m_8, 2, 3, 0);
                work->m_C6++;
            }
            break;
        }
    case 3:
        for (;;) {
            switch (sub_DllBag_000004C8(work->m_58, &work->m_D4, &work->m_D8)) {
            default:
                sub_DllBag_00000218(0, 0, 0);
                return 0xF;
            case 0:
                sub_DllBag_00009158(work->m_0, 0xA, work->m_58, work->m_D8, 0, &self->m_5C);
                s32 h0 = 0x1F;
                return ChangeState(self, (s8)h0);
            case 1:
                work->m_104 = work->m_D8;
                sub_DllBag_00009158(work->m_0, 3, work->m_58, work->m_D8, 0, &self->m_5C);
                s32 h1 = 0x1B;
                work->m_128 = 3;
                return ChangeState(self, (s8)h1);
            case 2:
                break;
            case 3:
                {
                    s32 out0;
                    s32 out1;
                    sub_DllBag_000004D0(work->m_DC, part->m_4, work->m_130->m_4);
                    void * arg1_2 = part->m_0->m_2C;
                    s32 * arg1_4 = &out1;
                    if (sub_DllBag_000004D8(work->m_58, work->m_DC, arg1_2, &out0, arg1_4)) {
                        UseItem(self, work->m_4C);
                        sub_DllBag_0000F648(self, 0);
                        {
                            s32 h2 = 1;
                            { s32 *g_44 = &self->m_44; (*&(*g_44)) = 0x26;
                            self->m_4C = 0;
                            sub_DllBag_00000270(2, 0, 8, 0);
                            self->m_48 = h2;
                            return 2; }
}
                    }
                    if (UseItem(self, work->m_4C)) {
                        return 0xF;
                    }
                    Unk_sub_DllBag_0000335C_Owner *owner = work->m_0;
                    sub_DllBag_000001E8(owner->m_8, 2, 0x18, 0);
                    owner->m_1E = 0;
                    return 0x10;
                }
            }
        }
    }
    return 0x1F;
}
