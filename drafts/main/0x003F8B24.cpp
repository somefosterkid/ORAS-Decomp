//! 0x003F8B24 sub_main_003F8B24
#include "types.h"
#include "Vec3.h"
#include "main/sub_main_004E3F90.h"
#include "main/Unk_main_003F8B24.h"

extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" s32 sub_main_0014EA9C(u32 a, u32 b, u32 c);
extern "C" void sub_main_0019C770(FieldEvActor *actor, u8 kind, s32 arg, f32 value);
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" void sub_main_003F8B24(Unk_main_003F8B24_Obj *self, s32 arg1, s32 arg2, f32 value) {
    f32 value_c = value;
    u8 *self_t = (u8 *)self;
    s32 arg2_l = arg2;
    if (self->m_8b4->m_3800.m_31c != 0 && self->m_8b4->m_3800.m_2fc == 0) {
        Unk_main_003F8B24_Obj *self_in = self;
        { u8 *g_9f8 = &self->m_9f8; if ((*g_9f8) != 0) {
            { void * *g_9fc = &self_in->m_9fc; if ((*g_9fc) != 0) {
                { u32 k0 = 0; { u32 k5 = 0; sub_main_0011F074(k5, 0, k0);
                  }}return;
            }
            { s32 k1 = 0; { s32 k6 = 0; sub_00126174(k6, 0, k1);   }}}
}
        if (M2C_FIELD(self_t, u16 *, 0x9F6) == 3) {
            sub_main_0019C770(sub_main_004E3F90(reinterpret_cast<field::mmodel::MoveModelBase *>(self_in)), (u8)(arg1 + 2), arg2_l, value_c);
            Unk_main_003F8B24_Obj *self_c = self_in;
            { float k2 = 0.0f; { float k7 = 0.0f; self_c->m_864 = Vec3Init(k7, 0.0f, k2);
              }}{ float k3 = 0.0f; { float k8 = 0.0f; self_c->m_870 = Vec3Init(k8, 0.0f, k3);
              }}return;
        } }
}
    { u32 k4 = 0; { u32 k9 = 0; sub_main_0014EA9C(k9, 0, k4);
  }}}
