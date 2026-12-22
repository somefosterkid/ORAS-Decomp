//@flags: fpreg
//! DllField:0x000659C0 sub_DllField_000659C0
#include "types.h"
#include "DllField/sub_DllField_00000B20.h"
#include "DllField/Unk_DllField_struct_000659C0_A2.h"
#include "DllField/Unk_DllField_struct_000659C0_A2_14.h"
#include "glob/Unk_data_DllField_00142190.h"
struct Unk_DllBattle_struct_0000C260_C8_C8_1F0;
extern Unk_data_DllField_00142190 data_DllField_00142190;
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_000002A8(void);
#include "DllField/sub_DllField_000004A8.h"

extern "C" s32 sub_DllField_00000E78(s32, int, int);
extern "C" f32 sub_DllField_000018C0(Unk_DllBattle_struct_0000C260_C8_C8_1F0 *);
extern "C" s32 sub_DllField_000038F8(s32, f32, f32, f32);






extern f32 data_005A4314;
static inline f32 RadToDeg(f32 v) {
    return (180.0f / data_005A4314) * v; }

extern "C" void sub_DllField_000659C0(s32 arg0, s32 *arg1, Unk_DllField_struct_000659C0_A2 *arg2) {
    f32 temp_s16;
    s32 temp_r0;
    f32 scaled;

    f32 fv = sub_DllField_000018C0(arg2->m_14->m_aa4);
    temp_s16 = RadToDeg(fv);
    s32 afret0 = sub_DllField_000002A8();
    temp_r0 = sub_DllField_00000B20(sub_DllField_000004A8(afret0), 0);
    if ((sub_DllField_00000E78(temp_r0, 0x80, 0) != 0) && (sub_DllField_00000E78(temp_r0, 1, 0) != 0)) {
        data_DllField_00142190.m_10 = (f32) (data_DllField_00142190.m_10 + -0.005f);
    } else if ((sub_DllField_00000E78(temp_r0, 0x80, 0) != 0) && (sub_DllField_00000E78(temp_r0, 2, 0) != 0)) {
        data_DllField_00142190.m_10 = (f32) (data_DllField_00142190.m_10 + 0.005f);
    }
    f32 rate = data_DllField_00142190.m_10;
    scaled = temp_s16 * rate;
    sub_DllField_000038F8(*arg1, scaled, scaled, scaled);
}
