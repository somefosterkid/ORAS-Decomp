//@flags: fpreg
//! DllBag:0x00002368 sub_DllBag_00002368
#include "types.h"
#include "DllBag/Unk_sub_DllBag_00002368_Arg0.h"

extern "C" s32 sub_DllBag_00000268(s32 a0, s32 a1, s32 a2, s32 a3);
extern "C" s32 sub_DllBag_00000270(s32 a0, s32 a1, s32 a2, s32 a3);
extern "C" s32 sub_DllBag_000002C8(u32 a0);
extern "C" s32 sub_DllBag_00000388(void *a0, s32 a1);
extern "C" s32 sub_DllBag_00000390(void *a0, u32 a1, s32 *a2, s32 *a3);
extern "C" void sub_DllBag_0000AC10(Unk_sub_DllBag_0000AC10_Arg0 *a0, s8 a1);
extern "C" void sub_DllBag_00009C9C(void *a0, u32 a1, void *a2);
extern "C" void sub_DllBag_0000F648(void *a0, u32 a1);
extern "C" s32 sub_DllBag_0000EBD8(void *a0, u32 a1);
extern "C" s32 sub_DllBag_0000316C(void *a0);
extern "C" s32 sub_DllBag_00002A80(void *a0);
extern "C" s32 sub_DllBag_000054CC(void *a0);
extern "C" s32 sub_DllBag_000072BC(void *a0);

static __forceinline void StartFade(Unk_sub_DllBag_00002368_Arg0 *self, const s32 &step, const s32 &active) {
    self->m_4c = step;
    sub_DllBag_00000270(2, 0, 8, 0);
    self->m_48 = active;
}

extern "C" s32 sub_DllBag_00002368(void *a0) {
    Unk_sub_DllBag_00002368_Arg0 *self = static_cast<Unk_sub_DllBag_00002368_Arg0 *>(a0);
    Unk_sub_DllBag_00002368_Arg0_58 *data = self->m_58;
    if (sub_DllBag_00000388(data->m_58, 2) != 0) {
        sub_DllBag_00000268(0x6000C, 0, -1, 0);
        return 0xD;
    }
    sub_DllBag_0000AC10(data->m_0, 0);
    if (sub_DllBag_000002C8(data->m_4c) != 0) {
        return sub_DllBag_0000316C(self);
    }
    {
        s32 sp0;
        s32 sp4;
        s32 found = sub_DllBag_00000390((self->m_58)->m_58, (self->m_58)->m_4c, &sp0, &sp4);
        const s32 zero = 0;
        if (found != 0) {
            sub_DllBag_00009C9C(self, data->m_4c, data->m_58);
            sub_DllBag_0000F648(self, data->m_4c);
            { s32 *state = &self->m_44; *state = 0x26; }
            StartFade(self, zero, 1);
            return 2;
        }
    }
    u32 item = data->m_4c;
    if (item == 0x285) {
        return sub_DllBag_00002A80(self);
    }
    if (sub_DllBag_0000EBD8(self, item) != 0) {
        return sub_DllBag_000054CC(self);
    }
    return sub_DllBag_000072BC(self);
}
