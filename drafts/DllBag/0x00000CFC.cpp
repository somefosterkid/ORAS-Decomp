//@flags: fpreg
//! DllBag:0x00000CFC sub_DllBag_00000CFC
#include "types.h"
#include "DllBag/DllBagSpawn.h"
extern "C" s32 sub_DllBag_00000180(int, s32, int);
extern "C" s32 sub_DllBag_00000188(s32, int);
extern "C" s32 sub_DllBag_00000190(s32);
extern "C" s32 sub_DllBag_00000198(s32, s32, s32, s32, DllBagSpawnArgs);
extern "C" s32 sub_DllBag_000001A0(s32, s32, DllBagPlaceRec *);
extern DllBagDataTable data_DllBag_00015800;
extern "C" void sub_DllBag_00000CFC(DllBagObj *self, s16 arg1, s16 arg2, s32 arg3) {
    s16 arg1_l = arg1;
    s16 arg2_l = arg2;
    DllBagCtx *ctx = self->m_58;
    s32 obj = sub_DllBag_00000180(0x28, self->m_60, 1);
    DllBagObj *self_in1 = self;
    if (obj != 0) {
        s32 a = sub_DllBag_00000188(ctx->m_0->m_8, 1);
        s32 arg4_0 = ctx->m_0->m_8;
        s32 b = sub_DllBag_00000190(arg4_0);
        s32 c = *(self->m_58)->m_4;
        f32 f = ctx->m_0->m_4;
        DllBagSpawnArgs r;
        s32 lit0 = 0;
        s32 lit1 = 1;
        r.m_w6 = lit0;
        r.m_w5 = lit0;
        r.m_w4 = lit1;
        r.m_w3 = lit0;
        r.m_w2 = lit1;
        r.m_w1 = a;
        r.m_w0 = lit0;
        r.m_b = b;
        r.m_f = f;
        obj = sub_DllBag_00000198(obj, self_in1->m_60, self_in1->m_64, c, r);
    }
    ctx->m_24 = obj;
    DllBagPlaceRec q = data_DllBag_00015800.m_rec;
    q.m_x = arg1_l;
    q.m_y = arg2_l;
    q.m_w4 = arg3;
    s32 o2 = sub_DllBag_00000180(0x3C, self_in1->m_60, 1);
    if (o2 != 0) {
        o2 = sub_DllBag_000001A0(o2, self_in1->m_60, &q);
    }
    ctx->m_20 = o2;
}
