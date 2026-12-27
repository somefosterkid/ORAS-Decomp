//! 0x00326A28 sub_main_00326A28
#include "types.h"
#include "Unk_Rec32_003269A4.h"
#include "Unk_main_vtable_005DBFBC.h"
#include "main/Unk_Mat_00326A28.h"

extern "C" void sub_main_00327BC4(Unk_Mat_00326A28 *mat, u32 num);
extern "C" void sub_main_00329034(Unk_Mat_00326A28 *mat, u32 idx);
extern "C" Unk_Word_00326A28 *sub_main_0032900C(Unk_Mat_00326A28 *mat);
extern "C" void sub_main_00329A84(u8 *arg0, u32 idx);

static __forceinline Unk_Mat_00326A28 *GetMat(Unk_main_vtable_005DBFBC *self)
{
    return reinterpret_cast<Unk_Mat_00326A28 *>(self->m_material);
}

static __forceinline void CopyRec(Unk_Rec32_003269A4 &d, const Unk_Rec32_003269A4 &s)
{
    f32 a = s.m_0;
    f32 b = s.m_4;
    f32 c = s.m_8;
    f32 e = s.m_C;
    f32 f = s.m_10;
    f32 g = s.m_14;
    f32 h = s.m_18;
    f32 i = s.m_1C;
    d.m_0 = a;
    d.m_4 = b;
    d.m_8 = c;
    d.m_C = e;
    d.m_10 = f;
    d.m_14 = g;
    d.m_18 = h;
    d.m_1C = i;
}

static __forceinline Unk_Mat_00326A28 * SetRec(Unk_Mat_00326A28 *mat, u32 idx, const Unk_Rec32_003269A4 &rec)
{
    CopyRec(mat->m_34[idx], rec);
    mat->m_4d = (u8) (mat->m_4d & 0xFB);
}

static __forceinline void SetWord(Unk_Mat_00326A28 *mat, u32 idx, u32 a, u32 b)
{
    Unk_Word_00326A28 w;
    w.m_0 = a;
    w.m_8 = b;
    sub_main_0032900C(mat)[idx] = w;
    mat->m_4d = (u8) (mat->m_4d & 0xFB);
}

static __forceinline Unk_Size16_00326A28 GetSize(const Unk_Rec32_003269A4 &rec)
{
    const u16 *h = reinterpret_cast<const u16 *>(&rec.m_8);
    Unk_Size16_00326A28 s;
    const u16 * h_in = h;
    s.width = h_in[0];
    s.height = h_in[1];
    return s;
}

static __forceinline void SetPair(f32 &x, f32 &y, f32 a, f32 b)
{
    x = a;
    y = b;
}

extern "C" void sub_main_00326A28(Unk_main_vtable_005DBFBC *self, const Unk_Rec32_003269A4 *rec)
{
    const Unk_Rec32_003269A4 * h1 = rec;
    h1 = h1;
    Unk_Mat_00326A28 *mat = GetMat(self);
    u32 h0 = mat->m_30 & 3;
    Unk_Mat_00326A28 * mat_in = mat;
    { u32 *g_2c = &mat_in->m_2c; u32 h3 = ((u32) ((*g_2c))) & 3;
    { u32 *g_30 = &mat->m_30; if ((h0) < (h3) && (((*g_30) << 26) >> 30) < ((((s32) (mat_in->m_2c)) << 26) >> 30)) {
        u32 idx = mat->m_30 & 3;
        s32 h2 = 0;
        sub_main_00327BC4(mat_in, idx + 1);
        Unk_Mat_00326A28 * r_ = SetRec(GetMat(self), idx, *h1);
        sub_main_00329034(GetMat(self), GetMat(self)->m_30 & 3);
        SetWord(r_, idx, h2, h2);
        sub_main_00329A84(&self->unk_140[0x10], GetMat(self)->m_30 & 3);
        const f32 zero = 0.0f;
        if (self->m_width == zero && self->m_height == zero) {
            Unk_Mat_00326A28 *m = GetMat(self);
            if ((m->m_30 & 3) == 1) {
                Unk_Size16_00326A28 size = GetSize(m->m_34[h2]);
                SetPair(self->m_width, self->m_height, size.width, size.height);
            }
        }
    } }
}
}
