//@flags: fpreg
//! DllBag:0x0000316C sub_DllBag_0000316C
#include "types.h"
#include "DllBag/Unk_DllBag_0000316C.h"

extern "C" s32 sub_DllBag_00000318(u16 a0);
extern "C" s32 sub_DllBag_00000498(void *a0, s32 a1);
extern "C" s32 sub_DllBag_000004A0(u16 a0);
extern "C" s32 sub_DllBag_000004A8(void *a0, s32 a1);
extern "C" s32 sub_DllBag_000004B0(u16 a0);
extern "C" void sub_DllBag_00009158(void *a0, s32 a1, void *a2, s32 a3, s32 a4, void *a5);

static __forceinline s32 Step1(Unk_DllBag_0000316C_Obj * &self, Unk_DllBag_0000316C_Work *work, s32 item, s32 result) {
    if (sub_DllBag_00000498(work->m_58, item) == 0) {
        if (sub_DllBag_000004A8(work->m_58, sub_DllBag_000004A0(work->m_4c)) != 0) {
            sub_DllBag_00009158(work->m_0, sub_DllBag_000004B0(work->m_4c) != -1 ? 1 : 0, 0, 0, 0, self->m_5c);
            {
                Unk_DllBag_0000316C_Sel *sel = &self->m_58->m_bc;
                sel->m_48 = item;
                sel->m_54 = 0x10;
            }
            work->m_128 = 0;
            self->m_44 = 0x1B;
            self->m_58->m_2c = 0;
            return result;
        } else {
            sub_DllBag_00009158(work->m_0, 8, work->m_58, item, 0, self->m_5c);
            self->m_44 = 0x10;
            self->m_58->m_2c = 1;
            return result;
        }
    } else {
        sub_DllBag_00009158(work->m_0, 9, work->m_58, item, 0, self->m_5c);
        self->m_44 = 0x10;
        self->m_58->m_2c = 1;
        return result;
    }
}
extern "C" s32 sub_DllBag_0000316C(Unk_DllBag_0000316C_Obj *self) {
    Unk_DllBag_0000316C_Work *work = self->m_58;
    s32 item = sub_DllBag_00000318(work->m_4c);
    s32 result = 4;
    s32 kept = 8;
    return Step1(self, work, item, result);
}
