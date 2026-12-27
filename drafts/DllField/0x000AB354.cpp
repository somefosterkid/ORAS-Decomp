//@flags: fpreg
//! DllField:0x000AB354 sub_DllField_000AB354
#include "types.h"
#include "DllField/Unk_DllField_000AB354.h"
#include "proto/sub_DllField_00002C88.h"
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" void sub_DllField_000006B0(Unk_DllField_000AB354_Buf *buf, const u8 *src, s32 lang);
extern "C" void sub_DllField_000006B8(Unk_DllField_000AB354_Buf *buf);
extern "C" void sub_DllField_00001030(void *h, u32 slot, s32 value, s32 digits, u32 attr, u32 mode);
extern "C" void sub_DllField_00002BE0(void *h, s32 slot, s32 value, s32 mode);
extern "C" void sub_DllField_00004E88(void *h, s32 slot, Unk_DllField_000AB354_Buf *buf, u8 sex);
extern "C" void sub_DllField_00073D18(Unk_DllField_000AB354_Self *self, void *h, s32 slot, const u8 *src, u8 sex);

static __forceinline Unk_DllField_000AB354_Self * SetName(void *h, s32 slot, u8 sex, const u8 *src, Unk_DllField_000AB354_Self *self)
{
    Unk_DllField_000AB354_Buf buf;
    sub_DllField_000006B0(&buf, src, self->m_10->m_4->m_4->vf13());
    sub_DllField_00004E88(h, slot, &buf, sex);
    sub_DllField_000006B8(&buf);
}

static __forceinline s32 *Push(s32 *p, s32 *last, s32 value)
{
    if (!(p <= last)) {
        sub_DllField_00000330(0, 0, 0);
        return p;
    }
    *p = value;
    return p + 1;
}

extern "C" Unk_DllField_000AB354_Info *sub_DllField_000AB354(Unk_DllField_000AB354_Self *self, Unk_DllField_000AB354_Arg1 *arg)
{
    Unk_DllField_000AB354_Info *info = &arg->m_30;
    void *h = self->m_10->m_d0;
    sub_DllField_00073D18(self, h, 0, arg->m_10, arg->m_2d);
    sub_DllField_00001030(h, 1, info->m_0, 5, 0, 1);
    sub_DllField_00002C88(reinterpret_cast<Unk_DllField_MsgFont_00054308 *>(h), 2, info->m_1e);
    Unk_DllField_000AB354_Self * r_ = SetName(h, 3, info->m_3e, info->m_20, self);
    sub_DllField_00073D18(self, h, 4, info->m_4, info->m_3f);
    sub_DllField_00002C88(reinterpret_cast<Unk_DllField_MsgFont_00054308 *>(h), 5, info->m_3a);
    if (info->m_3c != 0) {
        sub_DllField_00002BE0(h, 6, info->m_3c, 1);
    }
    s32 *p = self->m_6c;
    s32 *last = &self->m_6c[31];
    p = Push(p, last, 0xAB);
    if (info->m_40 != 0) {
        p = Push(p, last, 0xAC);
    } else {
        p = Push(p, last, 0xAD);
    }
    p = Push(p, last, 0xAE);
    if (info->m_3c != 0) {
        p = Push(p, last, 0xAF);
    } else {
        p = Push(p, last, 0xB0);
    }
    p = Push(p, last, 0xB1);
    if (info->m_0 == 1) {
        Push(p, last, 0xB2);
    } else {
        Push(p, last, 0xB3);
    }
    return info;
}
