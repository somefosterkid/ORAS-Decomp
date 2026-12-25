//! DllUSSecretBase:0x000015B0 sub_DllUSSecretBase_000015B0
#include "types.h"
#include "Vec3.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012344.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00000200.h"
extern "C" void sub_DllUSSecretBase_000015B0(Unk_DllUSSecretBase_vtable_00012344 *self, f32 arg_s0) {
    Vec3 pos;
    pos.Set(0.0f, arg_s0, 0.0f);
    sub_DllUSSecretBase_00000200(self->m_44, &pos);
}
