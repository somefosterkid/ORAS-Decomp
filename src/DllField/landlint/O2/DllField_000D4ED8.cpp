//@flags: O2
//! DllField:0x000D4ED8 sub_DllField_000D4ED8
// fuzzy twin of DllField:0x000D476C sub_DllField_000D476C (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"
#include "DllField/Unk_DllField_struct_0005890C_48_174_4C.h"
#include "DllField/Unk_DllField_struct_0005890C_48_174_4C_100.h"
#include "DllField/sub_DllField_00069524.h"
#include "DllField/sub_DllField_0006940C.h"

extern "C" s32 sub_DllField_000694E4(u8 *, float, float);

extern "C" s32 sub_DllField_000D4ED8(Unk_DllField_struct_0005890C_48_174_4C *arg0) {
    Unk_DllField_struct_0005890C_48_174_4C_100 *arg0_s100 = (Unk_DllField_struct_0005890C_48_174_4C_100 *)(&arg0->m_100);
    if (arg0->m_13c == 0) {
        sub_DllField_0006940C(arg0, 0, -arg0->m_138);
    }
    sub_DllField_00069524(arg0, arg0->m_13d);
    sub_DllField_000694E4((u8 *)arg0, 0.0f, 0.0f);
    arg0_s100->m_2a = 0;
    arg0->m_12c = 0;
    return 1;
}
