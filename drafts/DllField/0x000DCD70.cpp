//@flags: fpreg
//! DllField:0x000DCD70 sub_DllField_000DCD70
#include "DllField/Unk_DllField_000E10A8.h"
extern "C" u32 sub_DllField_00066F14(u32, int);
extern "C" void sub_DllField_00005AB8(Unk_main_vtable_005DE120 *, Unk_DllField_Args_000E10A8 *, u32, u32, int);
extern "C" void sub_DllField_00005AC0(Unk_main_vtable_005DE120 *);
extern "C" void sub_DllField_00005AC8(u32, Unk_main_vtable_005DE120 *, int, int);
extern "C" void sub_DllField_000DCD70(void *, Unk_DllField_Effect_000E10A8 *self, Unk_DllField_Ctx_000E10A8 *ctx, void *,
                                      Unk_DllField_Args_000E10A8 *args, u32 res)
{
    Unk_DllField_Effect_000E10A8 * self_l = self;
    Unk_DllField_Args_000E10A8 *a = args;
    u32 r = res;
    u32 tex = sub_DllField_00066F14(ctx->m_1c, 0x89);
    self_l->m_args = a;
    self_l->m_obj = new (a->m_heap) Unk_main_vtable_005DE120[1];
    u32 layer = ctx->m_14->m_34;
    {
        u32 arg2_3 = tex;
        u32 arg1_2 = r;
        sub_DllField_00005AB8(self_l->m_obj, self_l->m_args, arg1_2, arg2_3, 0);
    }
    self_l->m_obj->vf7(0);
    sub_DllField_00005AC8(layer, self_l->m_obj, 0, 9);
    self_l->m_8 = 0;
}
