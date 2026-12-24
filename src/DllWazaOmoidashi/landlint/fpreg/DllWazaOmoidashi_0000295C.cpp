//@flags: fpreg
//! DllWazaOmoidashi:0x0000295C sub_DllWazaOmoidashi_0000295C
#include "types.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_000004E0.h"
#include "DllWazaOmoidashi/Unk_DllWazaOmoidashi_this_0000295C.h"

extern "C" s32 sub_DllWazaOmoidashi_000004D8(s32);

extern "C" s32 sub_DllWazaOmoidashi_000004E8(s32, int, s32, s32 *, s32 *);

extern s32 data_005F40E4;
extern s32 data_005F40E8;

//! DllWazaOmoidashi:0x0000295C sub_DllWazaOmoidashi_0000295C
extern "C" void sub_DllWazaOmoidashi_0000295C(Unk_DllWazaOmoidashi_this_0000295C *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp4;
    s32 sp8;
    s32 temp_r0;
    s32 temp_z;

    temp_r0 = sub_DllWazaOmoidashi_000004E0(sub_DllWazaOmoidashi_000004D8(arg1), arg2);
    sp4 = -1;
    sp8 = -1;
    sp4 = -1;
    temp_z = temp_r0 == 1;
    sp8 = -1;
    if (!(!temp_z)) {
        s32* p_data_005F40E431 = &data_005F40E4;
        sp4 = (*p_data_005F40E431);
        sp8 = (*p_data_005F40E431);
    } else {
        if (temp_r0 == -1) {
            sp4 = data_005F40E8;
            sp8 = data_005F40E8;
        } else {

        }
    }
    sub_DllWazaOmoidashi_000004E8((*(s32 *)&arg0->m_5C), 0, arg3, &sp4, &sp8);
}
