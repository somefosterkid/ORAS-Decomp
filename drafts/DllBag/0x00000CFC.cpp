//@flags: fpreg
//! DllBag:0x00000CFC sub_DllBag_00000CFC
#include "types.h"
#include "DllBag/DllBagSpawn.h"
extern "C" s32 sub_DllBag_00000180(int, s32, int);
extern "C" s32 sub_DllBag_00000188(s32, int);
extern "C" u16 sub_DllBag_00000190(s32);
extern "C" s32 sub_DllBag_00000198(s32, s32, s32, s32, DllBagSpawnArgs);
extern "C" s32 sub_DllBag_000001A0(s32, s32, DllBagPlaceRec *);
extern DllBagDataTable data_DllBag_00015800;
extern "C" void sub_DllBag_00000CFC(DllBagObj *self, s16 arg1, s16 arg2, s32 arg3) {
    DllBagCtx * h1 = self->m_58;
    DllBagCtx *ctx = self->m_58;
    s32 obj = sub_DllBag_00000180(0x28, self->m_60, 1);
    DllBagCtx * h7 = ctx;
    if (obj != 0) {
        s32 a = sub_DllBag_00000188(h7->m_0->m_8, 1);
        s32 arg4_0 = ctx->m_0->m_8;
        s32 b = (u16)sub_DllBag_00000190(arg4_0);
        s32 c = *(h1)->m_4;
        DllBagResource * h3 = ctx->m_0;
        f32 f = h3->m_4;
        DllBagSpawnArgs r;
        s32 lit0 = 0;
        s32 lit1 = 1;
        r.m_w6 = lit0;
        s32 h0 = lit0;
        r.m_w5 = (s16)h0;
        r.m_w4 = lit1;
        r.m_w3 = h0;
        r.m_w2 = lit1;
        r.m_w1 = a;
        r.m_w0 = h0;
        r.m_b = b;
        r.m_f = f;
        DllBagObj * h4 = self;
        obj = sub_DllBag_00000198(obj, h4->m_60, h4->m_64, c, r);
    }
    ctx->m_24 = obj;
    s16 h2 = arg1;
    DllBagPlaceRec q = data_DllBag_00015800.m_rec;
    q.m_x = h2;
    arg2 = arg2;
    s32 h5 = arg3;
    q.m_y = arg2;
    arg3 = h5;
    q.m_w4 = arg3;
    s32 o2 = sub_DllBag_00000180(0x3C, self->m_60, 1);
    if (o2 != 0) {
        o2 = sub_DllBag_000001A0(o2, self->m_60, &q);
    }
    ctx->m_20 = o2;
}
