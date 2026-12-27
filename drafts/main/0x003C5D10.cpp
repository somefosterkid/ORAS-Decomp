//@flags: fpregO2
//! 0x003C5D10 sub_main_003C5D10
#include "types.h"
#include "main/Unk_PixelDesc_003C5804.h"
#include "Unk_Rec44_003C5D10.h"

extern "C" void sub_main_003C6348(Unk_Rec44_003C5D10 *image, Unk_Rec44_003C5D10 *over, Unk_PixelDesc_003C5804 *imageDesc, Unk_PixelDesc_003C5804 *overDesc);

static __forceinline u32 Offset(s32 x, s32 y, s32 width) {
    u32 lx = x & 7;
    u32 ly = y & 7;
    u32 tx = lx & 3;
    u32 ty = ly & 3;
    return (y >> 3) * width * 8 + (x >> 3) * 64 + ((lx >> 2) << 3) + ((ly >> 2) << 6) + ((((tx >> 1) << 2) + (tx & 0xB)) + (((ty >> 1) << 3) + ((ty & 1) << 1)));
}
static __forceinline u16 Read(const Unk_Rec44_003C5D10 *image, s32 y, s32 x) {
    return static_cast<u16 *>(image->m_0)[Offset(x, y, image->m_C)];
}
static __forceinline void Write(Unk_Rec44_003C5D10 *image, s32 x, s32 y, u16 v) {
    static_cast<u16 *>(image->m_0)[Offset(x, y, image->m_C)] = v;
}
static __forceinline void Unpack(u16 v, u32 *r, u32 *g, u32 *b, u32 *a) {
    *a = v & 1;
    *b = (v >> 1) & 0x1f;
    *g = (v >> 6) & 0x1f;
    *r = v >> 11;
}
static __forceinline u16 Pack(u32 r, u32 g, u32 b, u32 a) {
    return (r << 11) | (g << 6) | (b << 1) | a;
}
static __forceinline u16 Value1(s32 val_1) { s32 r = val_1 - 1; return r; }
extern "C" void sub_main_003C5D10(Unk_Rec44_003C5D10 *image, Unk_Rec44_003C5D10 *over) {
    Unk_Rec44_003C5D10 *image_c = image;
    u32 oa;
    u32 ob;
    u32 og;
    u32 orr;
    u32 ca;
    u32 cb;
    u32 cg;
    u32 cr;
    u32 r;
    u32 g;
    bool b;
    u32 al;
    u32 inv;
    Unk_PixelDesc_003C5804 overDesc;
    s32 x;
    s32 y;
    Unk_PixelDesc_003C5804 imageDesc;
    sub_main_003C6348(image_c, over, &imageDesc, &overDesc);
    s32 h = Value1(image_c->m_10);
    for (x = image_c->m_C - 1, h = image_c->m_10 - 1; x >= 0; x--) {
        for (y = h; y >= 0; y--) {
            Unpack(Read(over, over->m_20 + y, over->m_1C + x), &orr, &og, &ob, &oa);
            u32 h1 = ob * oa;
            s32 h0 = y;
            Unpack(Read(image_c, h0, x), &cr, &cg, &cb, &ca);
            inv = 1 - oa;
            b = h1 + cb * inv;
            r = orr * oa + cr * inv;
            al = ca + oa;
            g = cg * inv + (og * oa);
            if (al > 1) {
                al = 1;
            }
            Write(image_c, x, y, Pack(r, g, b, (s8)al));
        }
    }
}
