//@flags: fpreg
//! DllField:0x000AA200 sub_DllField_000AA200
#include "types.h"
#include "DllField/Unk_DllField_000AA200.h"

extern "C" void sub_DllField_00073D18(Unk_DllField_000AA200_Self *self, FieldWorld *world, s32 slot, u8 *name, s32 kind);
extern "C" void sub_DllField_00003E18(FieldWorld *world, u32 id);
extern "C" void sub_DllField_00002FD0(FieldWorld *world, s32 slot, u8 value);
extern "C" void sub_DllField_00003078(FieldWorld *world, s32 slot, u16 value);
extern "C" u32 sub_DllField_00002AF8(u32 a0);
extern "C" int sub_DllField_00002BE0(FieldWorld *world, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" const s32 data_DllField_000FBA10[][2];

static __forceinline u32 GetTarget(const Unk_DllField_000AA200_Self *self)
{
    if (self->m_104 != 0) {
        return self->m_104;
    }
    return self->m_10->m_d4;
}

static __forceinline void SetByte(Unk_DllField_000AA200_Self *self, FieldWorld *w, const s32 &slot, u8 value)
{
    sub_DllField_00003E18(self->m_10->m_d0, GetTarget(self));
    sub_DllField_00002FD0(w, slot, value);
    sub_DllField_00003E18(self->m_10->m_d0, self->m_10->m_d4);
}

static __forceinline void SetHalf(Unk_DllField_000AA200_Self *self, FieldWorld *w, const s32 &slot, u16 value)
{
    sub_DllField_00003E18(self->m_10->m_d0, GetTarget(self));
    sub_DllField_00003078(w, slot, value);
    sub_DllField_00003E18(self->m_10->m_d0, self->m_10->m_d4);
}

static __forceinline s32 *Push(s32 *p, s32 *last, s32 value)
{
    if (p <= last) {
        *p = value;
        return p + 1;
    }
    sub_DllField_00000330(0, 0, 0);
    return p;
}

static __forceinline s32 *Step1(s32 *p, s32 *last, const Unk_DllField_000AA200_Param *param) { p = Push ( p , last , 0x43 ) ; p = Push ( p , last , data_DllField_000FBA10 [ param -> m_0 ] [ 0 ] ) ; p = Push ( p , last , data_DllField_000FBA10 [ param -> m_0 ] [ 1 ] ) ; return p; }
extern "C" void sub_DllField_000AA200(Unk_DllField_000AA200_Self *self, Unk_DllField_000AA200_Cmd *cmd)
{
    const Unk_DllField_000AA200_Param *param = &cmd->m_30;
    FieldWorld *w = self->m_10->m_d0;
    sub_DllField_00073D18(self, w, 0, cmd->m_10, cmd->m_2d);
    SetByte(self, w, 1, param->m_0);
    SetHalf(self, w, 2, sub_DllField_00002AF8(param->m_1));
    sub_DllField_00002BE0(w, 3, param->m_2, 1);
    s32 *last = &self->m_6c[31];
    s32 *p = self->m_6c;
    p = Push(p, last, 0x3e);
    p = Push(p, last, 0x3f);
    p = Push(p, last, 0x40);
    p = Push(p, last, 0x41);
    p = Push(p, last, 0x42);
    p = Step1(p, last, param);
    p = Push(p, last, 0x58);
    p = Push(p, last, 0x59);
    Push(p, last, 0x5a);
}
