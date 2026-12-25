//@flags: fpregO2
//! DllKawaigari:0x0001F510 sub_DllKawaigari_0001F510
#include "types.h"
#include "Unk_DllKawaigari_Root.h"
#include "DllKawaigari/sub_DllKawaigari_00000328.h"
#include "DllKawaigari/sub_DllKawaigari_0001EF64.h"
#include "DllKawaigari/sub_DllKawaigari_00039D9C.h"
#include "DllKawaigari/sub_DllKawaigari_000003C0.h"
#include "DllKawaigari/sub_DllKawaigari_0001EED0.h"

extern "C" void sub_DllKawaigari_0001F510(Vec3 *vec3, s32 value, s32 value2) {
    s32 value3;
    Vec3 *vec32;
    KgParam *kgParam = data_DllKawaigari_0010CD64.m_48->m_20;
    if (kgParam != 0) {
        s32 *ptr = sub_DllKawaigari_00000328(kgParam, "p_TouchX");
        if (ptr != 0) {
            value3 = *ptr;
        } else {
            value3 = 0;
        }
        KgParam *kgParam2 = kgParam;  // needed for the match
        s32 *ptr2 = sub_DllKawaigari_00000328(kgParam2, "p_TouchY");
        sub_DllKawaigari_0001EF64(vec3, value3, ptr2 != 0 ? *ptr2 : 0, 1);
        if (value2 == 0) {
            vec32 = 0;
        } else {
            vec32 = sub_DllKawaigari_00039D9C();
            sub_DllKawaigari_000003C0(data_DllKawaigari_0010CD64.m_48->m_40);
        }
        sub_DllKawaigari_0001EED0(value, vec3, vec32);
    }
}
