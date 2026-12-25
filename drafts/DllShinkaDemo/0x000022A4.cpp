//@flags: fpreg
//! DllShinkaDemo:0x000022A4 sub_DllShinkaDemo_000022A4
#include "types.h"
#include "DllShinkaDemo/Unk_DllShinkaDemo_struct_000022A4.h"

extern "C" void *sub_DllShinkaDemo_000001D0(u32 size, void *heap);
extern "C" Unk_DllShinkaDemo_000022A4_Global *sub_DllShinkaDemo_00000200(void);
extern "C" u32 sub_DllShinkaDemo_000002D0(u32);
extern "C" u32 sub_DllShinkaDemo_000002D8(u32, int);
extern "C" u32 sub_DllShinkaDemo_000002E0(u32, u32);
extern "C" s32 sub_DllShinkaDemo_00000490(u32, int, int, int);
extern "C" s32 sub_DllShinkaDemo_000005D8(u32, u32, u32);
extern "C" Unk_DllShinkaDemo_000022A4_Obj68 *sub_DllShinkaDemo_00000658(void *);
extern "C" void sub_DllShinkaDemo_00000660(Unk_DllShinkaDemo_000022A4_Obj68 *, u32, u32, u32, int);
extern "C" void sub_DllShinkaDemo_00000668(void *, void *, u32);
extern "C" u32 sub_DllShinkaDemo_00000670(u32 *, int);
extern "C" Unk_DllShinkaDemo_000022A4_Obj4C *sub_DllShinkaDemo_00000678(void *);
extern "C" void sub_DllShinkaDemo_00000680(Unk_DllShinkaDemo_000022A4_Obj4C *, u32);
extern "C" void sub_DllShinkaDemo_00000688(Unk_DllShinkaDemo_000022A4_Obj4C *, u32, u32, int, int);
extern "C" void sub_DllShinkaDemo_00000690(Unk_DllShinkaDemo_000022A4_Obj4C *);
extern "C" void sub_DllShinkaDemo_00000698(Unk_DllShinkaDemo_000022A4_Work *);
extern "C" Unk_DllShinkaDemo_000022A4_Seq *sub_DllShinkaDemo_000006A0(void *, Unk_DllShinkaDemo_000022A4_Params *, Unk_DllShinkaDemo_000022A4_Work *, int);
extern "C" void sub_DllShinkaDemo_000006A8(Unk_DllShinkaDemo_000022A4_Seq *, int, int, int, int);
extern "C" void sub_DllShinkaDemo_000006B0(Unk_DllShinkaDemo_000022A4_Work *);
extern "C" const Unk_DllShinkaDemo_000022A4_Table data_DllShinkaDemo_00004000;

static __forceinline void SetDelegate(Unk_DllShinkaDemo_000022A4_Delegate &d, Unk_DllShinkaDemo_struct_000022A4 *obj, const Unk_DllShinkaDemo_000022A4_Fn &fn) {
    d.m_obj = obj;
    d.m_fn = fn;
}

extern "C" void sub_DllShinkaDemo_000022A4(Unk_DllShinkaDemo_struct_000022A4 *self, Unk_DllShinkaDemo_000022A4_Ctx *ctx, s32 kind, s32 arg3) {
    Unk_DllShinkaDemo_000022A4_Obj68 *helper = (Unk_DllShinkaDemo_000022A4_Obj68 *)sub_DllShinkaDemo_000001D0(sizeof(Unk_DllShinkaDemo_000022A4_Obj68), self->m_4->m_4);
    if (helper) {
        helper = sub_DllShinkaDemo_00000658(helper);
    }
    self->m_38 = helper;
    Unk_DllShinkaDemo_000022A4_Ctx * v_4 = self->m_4;
    Unk_DllShinkaDemo_000022A4_Obj68 * helper_in = helper;
    sub_DllShinkaDemo_00000660(helper_in, v_4->m_c, self->m_4->m_10, ((u32) (self->m_10)), 0);
    u32 a = sub_DllShinkaDemo_000002D0(self->m_8);
    u32 value = sub_DllShinkaDemo_000002E0(a, sub_DllShinkaDemo_000002D8(self->m_8, 0));
    sub_DllShinkaDemo_00000668(ctx->m_4, ctx->m_4, ctx->m_8);
    u32 res = sub_DllShinkaDemo_00000670(&sub_DllShinkaDemo_00000200()->m_1c->m_8->unk_4, 0x23);
    Unk_DllShinkaDemo_000022A4_Obj4C *view = (Unk_DllShinkaDemo_000022A4_Obj4C *)sub_DllShinkaDemo_000001D0(sizeof(Unk_DllShinkaDemo_000022A4_Obj4C), ctx->m_4);
    if (view) {
        view = sub_DllShinkaDemo_00000678(view);
    }
    self->m_20 = view;
    sub_DllShinkaDemo_00000680(view, res);
    sub_DllShinkaDemo_00000688(self->m_20, ctx->m_c, ctx->m_10, 0, 0);
    sub_DllShinkaDemo_00000690(self->m_20);
    Unk_DllShinkaDemo_000022A4_Work work;
    Unk_DllShinkaDemo_000022A4_Params params;
    params.m_0 = ctx->m_4;
    params.m_4 = ctx->m_c;
    params.m_8 = ctx->m_10;
    params.m_c = self->m_1c->m_38;
    params.m_10 = self->m_1c->m_8;
    params.m_14 = value;
    params.m_20 = 3;
    params.m_38 = self->m_18;
    sub_DllShinkaDemo_00000698(&work);
    work.m_0 = self->m_38;
    work.m_4 = arg3;
    work.m_8 = self->m_44;
    work.m_c = &self->m_48;
    work.m_10 = 3;
    {
        Unk_DllShinkaDemo_000022A4_Seq *seq = (Unk_DllShinkaDemo_000022A4_Seq *)sub_DllShinkaDemo_000001D0(sizeof(Unk_DllShinkaDemo_000022A4_Seq), ctx->m_4);
        if (seq) {
            seq = sub_DllShinkaDemo_000006A0(seq, &params, &work, 0);
        }
        self->m_24 = seq;
    }
    int msg = 0;
    if (kind == 0) {
        msg = 0x3D;
        sub_DllShinkaDemo_00000490(self->m_18, 0, 0x1A, 0);
        sub_DllShinkaDemo_00000490(self->m_18, 0, 0x1C, 0);
    } else if (kind == 1) {
        msg = 0x3F;
        sub_DllShinkaDemo_00000490(self->m_18, 0, 0x1A, 0);
        sub_DllShinkaDemo_00000490(self->m_18, 0, 0x1C, 0);
    } else if (kind == 2) {
        msg = 0x3E;
        sub_DllShinkaDemo_00000490(self->m_18, 0, 0x23, 0);
    } else {
        sub_DllShinkaDemo_000005D8(0, 0, 0);
    }
    SetDelegate(self->m_24->m_c->m_1f0, self, data_DllShinkaDemo_00004000.m_a0);
    SetDelegate(self->m_24->m_c->m_1fc, self, data_DllShinkaDemo_00004000.m_a8);
    SetDelegate(self->m_24->m_c->m_208, self, data_DllShinkaDemo_00004000.m_b0);
    sub_DllShinkaDemo_000006A8(self->m_24, 0xA2, msg, 0, -1);
    sub_DllShinkaDemo_000006B0(&work);
}
