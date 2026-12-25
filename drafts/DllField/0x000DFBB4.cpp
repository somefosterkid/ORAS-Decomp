//! DllField:0x000DFBB4 sub_DllField_000DFBB4
#include "DllField/Unk_DllField_000E10A8.h"
extern "C" u32 sub_DllField_00066F14(u32, int);
extern "C" void sub_DllField_00005AB8(Unk_main_vtable_005DE120 *, Unk_DllField_Args_000E10A8 *, u32, u32, int);
extern "C" void sub_DllField_00005AC0(Unk_main_vtable_005DE120 *);
extern "C" void sub_DllField_00005AC8(u32, Unk_main_vtable_005DE120 *, int, int);
extern "C" void sub_DllField_000DFBB4(void *, Unk_DllField_Effect_000E10A8 *self, Unk_DllField_Ctx_000E10A8 *ctx, void *,
                                      Unk_DllField_Args_000E10A8 *args, u32 res)
{
    Unk_DllField_Effect_000E10A8 *self_c = self;
    u32 tex = sub_DllField_00066F14(ctx->m_1c, 0x12);
    self_c->m_args = args;
    u32 layer = ctx->m_14->m_34;
    self_c->m_obj = new (args->m_heap) Unk_main_vtable_005DE120[1];
    sub_DllField_00005AB8(self_c->m_obj, args, res, tex, 0);
    self_c->m_obj->vf7(0);
    sub_DllField_00005AC8(layer, self_c->m_obj, 0, 9);
    self_c->m_obj->vf7(1);
    sub_DllField_00005AC0(self_c->m_obj);
}
