//! DllKawaigariArrange:0x00007178 sub_DllKawaigariArrange_00007178
#include "types.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_00000260.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_00000398.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_00000588.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_00000590.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_00000598.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_000005A0.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_000005A8.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_000005B0.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_000005B8.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_000005C0.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_000005C8.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_000005D0.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_000005D8.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_000005E0.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_000005E8.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_000005F0.h"
#include "DllKawaigariArrange/Unk_sub_DllKawaigariArrange_00007178_Arg1.h"
#include "DllKawaigariArrange/Unk_sub_DllKawaigariArrange_00007178_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


































extern s32 data_DllKawaigariArrange_0000850C;
extern s32 data_DllKawaigariArrange_00008534;
extern s32 data_DllKawaigariArrange_00008564;

extern "C" void sub_DllKawaigariArrange_00007178(Unk_sub_DllKawaigariArrange_00007178_Arg0 *arg0, Unk_sub_DllKawaigariArrange_00007178_Arg1 *arg1, s32 arg2) {
    Unk_sub_DllKawaigariArrange_00007178_Arg1 *arg1_c = arg1;
    s32 var_r0;

    var_r0 = sub_DllKawaigariArrange_00000260(0x40, arg1_c->m_4);
    if (var_r0 != 0) {
        var_r0 = sub_DllKawaigariArrange_00000588(var_r0, arg1_c);
    }
    arg0->m_4 = var_r0;
    sub_DllKawaigariArrange_00000590(var_r0, arg1_c, 0x80, 0xA);
    sub_DllKawaigariArrange_00000598(arg1_c->m_4, arg1_c->m_8);
    sub_DllKawaigariArrange_000005A0();
    sub_DllKawaigariArrange_000005A8(arg0->m_4, arg1_c, 0, 0, 0);
    sub_DllKawaigariArrange_000005B0(arg0->m_4, 2, arg1_c);
    sub_DllKawaigariArrange_000005B8(arg0->m_4, 2, arg1_c);
    sub_DllKawaigariArrange_000005C0(arg0->m_4, 0, &data_DllKawaigariArrange_0000850C, 2, arg1_c, 1);
    sub_DllKawaigariArrange_000005C8(arg0->m_4, &data_DllKawaigariArrange_0000850C, 2);
    sub_DllKawaigariArrange_000005D0(arg0->m_4, 0x10000);
    sub_DllKawaigariArrange_000005D8(arg0->m_4, &data_DllKawaigariArrange_00008534, 0, 2, 1, 0);
    sub_DllKawaigariArrange_000005E0(arg0->m_4, 0x6D, 1, arg1_c, 8);
    sub_DllKawaigariArrange_000005E8(arg0->m_4, arg1_c, arg2, 0xB);
    sub_DllKawaigariArrange_00000398(arg0->m_4, 0, 0x199, 0xE);
    sub_DllKawaigariArrange_000005F0(arg0->m_4, 0, &data_DllKawaigariArrange_00008564, 6);
}
