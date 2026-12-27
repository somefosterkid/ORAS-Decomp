//@flags: fpreg
//! DllBag:0x0000F7D8 sub_DllBag_0000F7D8
#include "types.h"
#include "Vec3.h"
#include "DllBag/Unk_DllBag_F7D8.h"
#include "DllBag/Unk_sub_DllBag_00010718_Arg0.h"
#include "DllBag/sub_DllBag_000001E8.h"

struct Unk_sub_DllBag_00009C9C_Arg0;

extern "C" void sub_DllBag_000001E0(void *a0, s32 a1);
extern "C" void *sub_DllBag_000001F0(void *a0, u32 a1);
extern "C" void sub_DllBag_00000248(void *a0, int a1, int a2, const Vec3 *a3);
extern "C" void sub_DllBag_00000268(u32 a0, int a1, int a2, int a3);
extern "C" u32 sub_DllBag_00000278(void *a0, s32 a1);
extern "C" u32 sub_DllBag_000002A0(void *a0);
extern "C" s32 sub_DllBag_00000388(void *a0, s32 a1);
extern "C" void *sub_DllBag_000003B0(void *a0, s32 a1);
extern "C" s32 sub_DllBag_00000428(void *a0, u16 a1, s32 a2, u32 a3);
extern "C" void sub_DllBag_00000450(void *a0, u16 a1, s32 a2, u16 a3, u32 a4, u32 a5);
extern "C" u32 sub_DllBag_00000470(void *a0);
extern "C" u32 sub_DllBag_000005B8(void *a0);
extern "C" void sub_DllBag_000029B4(Unk_DllBag_F7D8_Task *a0, u16 a1);
extern "C" void sub_DllBag_00009628(Unk_DllBag_struct_000087AC *a0, s32 a1, void *a2, s32 a3);
extern "C" void sub_DllBag_00009C9C(Unk_sub_DllBag_00009C9C_Arg0 *a0, u32 a1, void *a2);
extern "C" s32 sub_DllBag_00009DD0(Unk_DllBag_F7D8_Task *a0);
extern "C" void sub_DllBag_0000B150(Unk_DllBag_struct_000087AC *a0, void *a1, s32 a2, s32 a3, u32 a4, u32 a5, u32 *a6);
extern "C" void sub_DllBag_0000C990(Unk_DllBag_struct_000087AC *self, s8 a1);
extern "C" s32 sub_DllBag_00011AD8(Unk_DllBag_F7D8_Task *a0, u32 *a1, u32 a2, u32 a3, s32 a4);
extern "C" void sub_DllBag_00012B64(Unk_DllBag_struct_000087AC *a0, int a1);

static __forceinline void *GetEntry(Unk_DllBag_F7D8_Src *src, s32 i)
{
    if (src->m_0 == 2) {
        return src->m_2c;
    }
    return sub_DllBag_000001F0(src->m_2c, i);
}

static __forceinline void *GetPicked(Unk_DllBag_F7D8_Src *src, s32 i)
{
    if (src->m_0 == 2) {
        return src->m_2c;
    }
    return sub_DllBag_000003B0(src->m_2c, i);
}

static __forceinline u32 IsBusy(Unk_DllBag_F7D8_Src *src, s32 kind)
{
    if (kind == 5) {
        return sub_DllBag_000002A0(src->m_34);
    }
    return sub_DllBag_00000278(src->m_30, kind);
}

static __forceinline void Part1(Unk_DllBag_F7D8_Work *obj1) { obj1 -> m_2c = 1 ; }
extern "C" s32 sub_DllBag_0000F7D8(Unk_DllBag_F7D8_Task *self)
{
    s32 h0 = 1;
    Unk_DllBag_F7D8_Work *work = self->m_58;
    switch (work->m_128) {
    case 0:
        {
            u16 item = work->m_4c;
            for (s32 i = 0; self->m_58->m_48 > i; i++) {
                void *entry = GetEntry(self->m_8, i);
                if (sub_DllBag_00000388(entry, 2) == 0 && sub_DllBag_00000428(entry, item, 0, self->m_60) != 0) {
                    if (i == -1) {
                        break;
                    }
                    work->m_128 = h0;
                    work->m_5e = i;
                    work->m_58 = GetPicked(self->m_8, work->m_5e);
                    sub_DllBag_0000B150(work->m_0, work->m_58, work->m_5e, work->m_5e, work->m_10, work->m_4c, &self->m_5c);
                    u32 value = sub_DllBag_00000470(work->m_58);
                    work->m_bc = value;
                    work->m_c0 = value;
                    u32 arg1_4 = work->m_10;
                    sub_DllBag_00000450(work->m_58, work->m_4c, 0, self->m_8->m_2, arg1_4, self->m_60);
                    sub_DllBag_00012B64(work->m_0, 0);
                    sub_DllBag_00009C9C(reinterpret_cast<Unk_sub_DllBag_00009C9C_Arg0 *>(self), work->m_4c, work->m_58);
                    sub_DllBag_00000268(0x60052, 0, -1, 0);
                    return 0x1E;
                }
            }
            {
                Unk_DllBag_struct_000087AC *ui = work->m_0;
                Vec3 pos;
                pos.Set(-320.0f, 0.0f, 0.0f);
                sub_DllBag_00000248(ui->m_8, 1, 0xB0, &pos);
            }
            if (self->m_8->m_0 != 0) {
                Unk_DllBag_F7D8_Work *w = self->m_58;
                u32 n = 0;
                do {
                    sub_DllBag_000001E8(w->m_0->m_8, 1, data_DllBag_000153A4[n].m_0, 0);
                    n++;
                } while (n < 6);
            }
            sub_DllBag_000029B4(self, work->m_4c);
            sub_DllBag_0000C990(work->m_0, self->m_3c != 5);
            if (IsBusy(self->m_8, self->m_3c) != 0) {
                void * h1 = work->m_0->m_58;
                sub_DllBag_000001E0(h1, 1);
            }
            work->m_128 = 0;
            return sub_DllBag_00009DD0(self);
        }
    case 1:
        {
            u32 a = sub_DllBag_000005B8(work->m_58);
            u32 b = sub_DllBag_00000470(work->m_58);
            if (sub_DllBag_00011AD8(self, &work->m_c0, b, a, work->m_5e) != 0) {
                sub_DllBag_00009628(work->m_0, 0, work->m_58, 0);
                s32 ret = 4;
                work->m_128 = 0;
                self->m_44 = 0x1E;
                Part1(self->m_58);
                return ret;
            }
            break;
        }
    }
    return 0x1E;
}
