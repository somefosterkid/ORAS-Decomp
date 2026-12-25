//! DllKawaigari:0x0001EED0 sub_DllKawaigari_0001EED0
#include "types.h"
#include "Unk_DllKawaigari_Root.h"
#include "DllKawaigari/sub_DllKawaigari_0001EED0.h"
#include "DllKawaigari/sub_DllKawaigari_00000340.h"
#include "DllKawaigari/sub_DllKawaigari_00000348.h"

extern "C" f32 data_005A4314;

static __forceinline f32 DegToRad(f32 d) { return data_005A4314 / 180.0f * d; }

extern "C" void sub_DllKawaigari_0001EED0(s32 arg0, Vec3 *arg1, Vec3 *arg2) {
    Vec3 sp0;
    Vec3 *var_r2 = arg2 ? arg2 : &sp0;
    sp0.x = DegToRad(25.0f);
    sp0.y = 0.0f;
    sp0.z = 0.0f;
    Unk_main_vtable_005E0F20 *model = data_DllKawaigari_0010CD64.m_4->GetModel2c(data_DllKawaigari_0010CD64.m_4->m_124);
    if (model != 0) {
        sub_DllKawaigari_00000340(model, arg1->x, arg1->y, arg1->z);
        if (var_r2 != 0) {
            sub_DllKawaigari_00000348(model, var_r2->x, var_r2->y, var_r2->z);
        }
    }
}
