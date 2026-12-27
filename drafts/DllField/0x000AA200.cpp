//@flags: fpreg
//! DllField:0x000AA200 sub_DllField_000AA200
#include "types.h"
#include "DllField/Unk_DllField_000AA200.h"

extern "C" void sub_DllField_00073D18(Unk_DllField_000AA200_Self *self, FieldWorld *world, s32 slot, u8 *name, s32 kind);
extern "C" void sub_DllField_00003E18(FieldWorld *world, u32 id);
extern "C" void sub_DllField_00002FD0(FieldWorld *world, s32 slot, u8 value);
extern "C" void sub_DllField_00003078(FieldWorld *world, s32 slot, u16 value);
extern "C" s16 sub_DllField_00002AF8(u32 a0);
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
    Unk_DllField_000AA200_Work * v_10 = self->m_10;
    sub_DllField_00003E18((self->m_10)->m_d0, GetTarget(self));
    sub_DllField_00002FD0(w, slot, value);
    sub_DllField_00003E18(self->m_10->m_d0, self->m_10->m_d4);
}

static __forceinline void SetHalf(Unk_DllField_000AA200_Self * const &self, FieldWorld * const &w, const s32 &slot, const u16 &value)
{
    Unk_DllField_000AA200_Work * v_10 = self->m_10;
    sub_DllField_00003E18(v_10->m_d0, GetTarget(self));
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

static __forceinline s32 *Step1(s32 *p, s32 * const &last, const Unk_DllField_000AA200_Param * const &param) { p = Push ( p , last , 0x43 ) ; p = Push ( p , last , data_DllField_000FBA10 [ param -> m_0 ] [ 0 ] ) ; p = Push ( p , last , data_DllField_000FBA10 [ param -> m_0 ] [ 1 ] ) ; return p; }
static inline void Part_sub_DllField_000AA200(s32 *last, s32 *p) {
    p = Push(p, last, 0x59);
    Push(p, last, 0x5a);
}
extern "C" void sub_DllField_000AA200(Unk_DllField_000AA200_Self *self, Unk_DllField_000AA200_Cmd *cmd)
{
    const Unk_DllField_000AA200_Param *param = &cmd->m_30;
    Unk_DllField_000AA200_Work * h2 = self->m_10;
    u8 h4 = cmd->m_2d;
    FieldWorld *w = h2->m_d0;
    s32 h0 = 1;
    sub_DllField_00073D18(self, w, 0, cmd->m_10, h4);
    SetByte(self, w, (s16)h0, param->m_0);
    SetHalf(self, w, 2, sub_DllField_00002AF8(param->m_1));
    sub_DllField_00002BE0(w, 3, param->m_2, 1);
    s32 * h3 = self->m_6c;
    s32 *last = &h3[31];
    s32 *p = h3;
    p = Push(p, last, 0x3e);
    s32 * h7 = last;
    { s32 * rc = Push(p, h7, 0x3f); p = rc; }
    { s32 * rc = Push(p, h7, 0x40); p = rc; }
    p = Push(p, h7, 0x41);
    last = h7;
    p = Push(p, last, 0x42);
    p = Step1(p, last, param);
    { s32 * rc = Push(p, last, 0x58); p = rc; }
    Part_sub_DllField_000AA200(last, p);
}
