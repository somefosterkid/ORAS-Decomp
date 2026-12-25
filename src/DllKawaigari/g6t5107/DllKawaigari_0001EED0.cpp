//! DllKawaigari:0x0001EED0 sub_DllKawaigari_0001EED0
#include "types.h"
#include "Unk_DllKawaigari_Root.h"
#include "DllKawaigari/sub_DllKawaigari_0001EED0.h"
#include "DllKawaigari/sub_DllKawaigari_00000340.h"
#include "DllKawaigari/sub_DllKawaigari_00000348.h"

extern "C" f32 data_005A4314;

static __forceinline f32 DegToRad(f32 d) { return data_005A4314 / 180.0f * d; }

extern "C" void sub_DllKawaigari_0001EED0(s32 value, Vec3 *vec3, Vec3 *vec32) {
    Vec3 vec33;
    Vec3 *vec34 = vec32 ? vec32 : &vec33;
    vec33.x = DegToRad(25.0f);
    vec33.y = 0.0f;
    vec33.z = 0.0f;
    Unk_main_vtable_005E0F20 *model = data_DllKawaigari_0010CD64.m_4->GetModel2c(data_DllKawaigari_0010CD64.m_4->m_124);
    if (model != 0) {
        sub_DllKawaigari_00000340(model, vec3->x, vec3->y, vec3->z);
        if (vec34 != 0) {
            sub_DllKawaigari_00000348(model, vec34->x, vec34->y, vec34->z);
        }
    }
}
