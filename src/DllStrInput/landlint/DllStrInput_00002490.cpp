//! DllStrInput:0x00002490 sub_DllStrInput_00002490
#include "types.h"
#include "DllStrInput/Unk_DllStrInput_struct_00000734.h"
#include "DllStrInput/Unk_DllStrInput_struct_00000734_64.h"
#include "DllStrInput/Unk_DllStrInput_struct_00000734_64_0.h"
#include "DllStrInput/Unk_DllStrInput_struct_00000734_4.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_DllStrInput_struct_00000734_64_0_4;
typedef long long s64;
typedef unsigned long long u64;


#include "MathTypes.h"
#include "DllStrInput/StrInputHelpers.h"
extern "C" s32 sub_DllStrInput_00000358(Unk_DllStrInput_struct_00000734_64_0_4 *, int, s32);
extern "C" s32 sub_DllStrInput_00000360(s32, Vec4 *);
extern "C" s32 sub_DllStrInput_00000368(int, int);




extern "C" s32 sub_DllStrInput_00002490(Unk_DllStrInput_struct_00000734 *arg0) {
    Vec4 sp0;
    s32 temp_r6;
    s32 var_r0;
    Unk_DllStrInput_struct_00000734_64 *temp_r0;
    Unk_DllStrInput_struct_00000734_64_0 *temp_r5;

    temp_r0 = arg0->m_64;
    temp_r5 = temp_r0->m_0;
    temp_r6 = temp_r0->m_18;
    if (sub_DllStrInput_00000358(temp_r5->m_4, 3, temp_r6) != 0) {
        s32 four = 4;
        if (arg0->m_4->m_10 != 0) {
            var_r0 = four;
        } else {
            sp0.x = 0.0f;
            sp0.y = 0.0f;
            sp0.z = 0.0f;
            sp0.w = 1.0f;
            sub_DllStrInput_00000360(2, &sp0);
            sub_DllStrInput_00000368(2, 8);
            var_r0 = 2;
            arg0->m_24 = four;
        }
        return var_r0;
    }
    sub_DllStrInput_00000250(temp_r5->m_4, 3, temp_r6, 0);
    return 3;
}
