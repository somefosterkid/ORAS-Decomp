//@flags: fpreg
//! DllVSDemo:0x00001654 sub_DllVSDemo_00001654
#include "types.h"
#include "Vec3.h"
#include "main/Unk_main_00361A5C.h"

extern "C" s32 sub_DllVSDemo_00000310(u32 *guard);
extern "C" void sub_DllVSDemo_00000318(u32 *guard);
extern "C" void sub_DllVSDemo_00000320(Unk_main_Pair371E20 *pair, s32 index, const Unk_main_00361A5C_Param *param, const Unk_main_00361A5C_View *view);
extern "C" void sub_DllVSDemo_00000328(void *obj, Unk_main_Pair371E20 *pair, s32 arg);
extern Unk_main_00361A5C_View data_DllVSDemo_00000000[2];
extern const Unk_main_00361A5C_Param data_DllVSDemo_000031C8;
extern u32 data_DllVSDemo_0000503C;

extern "C" void sub_DllVSDemo_00001654(void *self, void *obj, Unk_main_Pair371E20 *pair)
{
    if (!(data_DllVSDemo_0000503C & 1) && sub_DllVSDemo_00000310(&data_DllVSDemo_0000503C)) {
        data_DllVSDemo_00000000[0].m_eye.Set(0.0f, 0.0f, 500.0f);
        data_DllVSDemo_00000000[0].m_up.Set(0.0f, 1.0f, 0.0f);
        data_DllVSDemo_00000000[0].m_target.Set(0.0f, 0.0f, 0.0f);
        data_DllVSDemo_00000000[1].m_eye.Set(0.0f, 0.0f, 500.0f);
        data_DllVSDemo_00000000[1].m_up.Set(0.0f, 1.0f, 0.0f);
        data_DllVSDemo_00000000[1].m_target.Set(0.0f, 0.0f, 0.0f);
        sub_DllVSDemo_00000318(&data_DllVSDemo_0000503C);
    }
    sub_DllVSDemo_00000320(pair, 0, &data_DllVSDemo_000031C8, &data_DllVSDemo_00000000[0]);
    sub_DllVSDemo_00000320(pair, 1, &data_DllVSDemo_000031C8, &data_DllVSDemo_00000000[1]);
    sub_DllVSDemo_00000328(obj, pair, 0);
}
