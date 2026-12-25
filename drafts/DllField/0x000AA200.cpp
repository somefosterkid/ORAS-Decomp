//@flags: fpreg
//! DllField:0x000AA200 sub_DllField_000AA200
#include "types.h"
#include "DllField/Unk_DllField_000AA200.h"
#include "DllField/FieldA6b.h"

extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllField_00002AF8(u8 v);
extern "C" void sub_DllField_00002BE0(FieldWorld *w, int a, u16 b, int c);
extern "C" void sub_DllField_00002FD0(FieldWorld *w, int a, u8 b);
extern "C" void sub_DllField_00003078(FieldWorld *w, int a, u16 b);
extern "C" int sub_DllField_00003E18(FieldWorld *w, u32 v);
extern "C" void sub_DllField_00073D18(Unk_DllField_000AA200_Self *self, FieldWorld *w, int a, u8 *b, u8 c);

extern s32 data_DllField_000FBA10[][2];

static __forceinline u32 GetTarget(const Unk_DllField_000AA200_Self *self)
{
    if (self->m_104 != 0) {
        return self->m_104;
    }
    return self->m_10->m_d4;
}

static __forceinline void SetByte(Unk_DllField_000AA200_Self *self, FieldWorld *w, int slot, u8 value)
{
    int r_ = sub_DllField_00003E18(self->m_10->m_d0, GetTarget(self));
    sub_DllField_00002FD0(w, r_, value);
    sub_DllField_00003E18(self->m_10->m_d0, self->m_10->m_d4);
}

static __forceinline void SetHalf(Unk_DllField_000AA200_Self *self, FieldWorld *w, int slot, u16 value)
{
    sub_DllField_00003E18(self->m_10->m_d0, GetTarget(self));
    sub_DllField_00003078(w, slot, value);
    sub_DllField_00003E18(self->m_10->m_d0, self->m_10->m_d4);
}
static __forceinline s32 *PutWord(s32 *p, const s32 *end, s32 v) {
    if (p <= end) {
        *p = v;
        return p + 1;
    }
    sub_DllField_00000330(0, 0, 0);
    return p;
}
static __forceinline s32 *Push(s32 *p, s32 *last, s32 value)
{
    if (p <= last) {
        *p++ = value;
    } else {
        sub_DllField_00000330(0, 0, 0);
    }
    return p;
}
extern "C" void sub_DllField_000AA200(Unk_DllField_000AA200_Self *self, Unk_DllField_000AA200_Cmd *cmd) {
    FieldWorld *w = self->m_10->m_d0;
    const Unk_DllField_000AA200_Param *param = &cmd->m_30;
    sub_DllField_00073D18(self, w, 0, cmd->m_10, cmd->m_2d);
    SetByte(self, w, 1, param->m_0);
    const s32 &k = 2;
    SetHalf(self, w, k, sub_DllField_00002AF8(param->m_1));
    sub_DllField_00002BE0(w, 3, param->m_2, 1);
    s32 *p = self->m_6c;
    s32 *last = &self->m_6c[31];
    p = PutWord(p, last, 0x3E);
    p = PutWord(p, last, 0x3F);
    p = PutWord(p, last, 0x40);
    p = PutWord(p, last, 0x41);
    p = PutWord(p, last, 0x42);
    Push(p, last, 0x43);
    Push(p, last, data_DllField_000FBA10[param->m_0][0]);
    Push(p, last, data_DllField_000FBA10[param->m_0][1]);
    p = PutWord(p, last, 0x58);
    p = PutWord(p, last, 0x59);
    Push(p, last, 0x5a);
}
