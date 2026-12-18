//! DllPssIconSelect:0x0000064C sub_DllPssIconSelect_0000064C
#include "types.h"
#include "DllPssIconSelect/sub_DllPssIconSelect_00000190.h"
#include "DllPssIconSelect/sub_DllPssIconSelect_000001B8.h"
#include "DllPssIconSelect/sub_DllPssIconSelect_000006E0.h"
#include "DllPssIconSelect/Unk_sub_DllPssIconSelect_0000064C_Arg0_460_0.h"
#include "DllPssIconSelect/Unk_sub_DllPssIconSelect_0000064C_Arg0_460.h"
#include "DllPssIconSelect/Unk_sub_DllPssIconSelect_0000064C_Arg0.h"
#include "MathTypes.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_DllPssIconSelect_000001B0(s32 a0, void *a1);






extern "C" void sub_DllPssIconSelect_0000064C(Unk_sub_DllPssIconSelect_0000064C_Arg0 *arg0) {
    Unk_sub_DllPssIconSelect_0000064C_Arg0 *arg0_c = arg0;
    Vec4 sp0;

    sub_DllPssIconSelect_000006E0(arg0);
    arg0_c->m_460->m_0->m_20(arg0_c->m_460);
    sp0.x = 0.0f;
    sp0.y = 0.0f;
    sp0.z = 0.0f;
    sp0.w = 1.0f;
    sub_DllPssIconSelect_000001B0(2, &sp0.x);
    sub_DllPssIconSelect_000001B8(2, 8);
    sub_DllPssIconSelect_00000190(arg0_c->m_460, 0);
    arg0_c->m_484 = 2;
}
