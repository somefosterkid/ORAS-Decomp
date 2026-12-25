//@flags: fpregO2
//! DllKawaigari:0x0001F510 sub_DllKawaigari_0001F510
#include "types.h"
#include "Unk_DllKawaigari_Root.h"
#include "DllKawaigari/sub_DllKawaigari_00000328.h"
#include "DllKawaigari/sub_DllKawaigari_0001EF64.h"
#include "DllKawaigari/sub_DllKawaigari_00039D9C.h"
#include "DllKawaigari/sub_DllKawaigari_000003C0.h"
#include "DllKawaigari/sub_DllKawaigari_0001EED0.h"

extern "C" void sub_DllKawaigari_0001F510(Vec3 *arg0, s32 arg1, s32 arg2) {
    s32 var_r5;
    s32 var_r4;
    KgParam *temp_r4 = data_DllKawaigari_0010CD64.m_48->m_20;
    if (temp_r4 != 0) {
        s32 *temp_r0 = sub_DllKawaigari_00000328(temp_r4, "p_TouchX");
        if (temp_r0 != 0) {
            var_r5 = *temp_r0;
        } else {
            var_r5 = 0;
        }
        KgParam *a_72 = temp_r4;
        s32 *temp_y = sub_DllKawaigari_00000328(a_72, "p_TouchY");
        s32 var_r0 = temp_y != 0 ? *temp_y : 0;
        sub_DllKawaigari_0001EF64(arg0, var_r5, var_r0, 1);
        if (arg2 == 0) {
            var_r4 = 0;
        } else {
            var_r4 = sub_DllKawaigari_00039D9C();
            sub_DllKawaigari_000003C0(data_DllKawaigari_0010CD64.m_48->m_40);
        }
        sub_DllKawaigari_0001EED0(arg1, arg0, var_r4);
    }
}
