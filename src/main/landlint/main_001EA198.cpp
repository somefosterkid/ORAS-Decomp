//! 0x001EA198 sub_main_001EA198
#include "types.h"
#include "main/Unk_main_struct_001EA198.h"
#include "main/Unk_main_ExtArc.h"
struct Unk_main_struct_001EA198_0;
#include "main/Unk_MsgPathEntry.h"

extern "C" s32 sub_main_00117FF0(u8);
#include "main/Unk_main_0049A658.h"
extern "C" s32 sub_main_001EA688(u8 *, u8 *, s32, s32);
extern "C" u8 sub_main_0036C990(Unk_main_struct_001EA198_0 *, u8 *, u32, int);
extern "C" Unk_MsgPathEntry data_00581B58;

extern "C" u8 sub_main_001EA198(Unk_main_struct_001EA198 *arg0, s32 arg1, s32 arg2, u32 arg3) {
    u32 var_r2;
    u8 temp_r0;
    sub_main_001EA688((u8 *)arg0, &arg0->m_10, arg1, arg2);
    var_r2 = arg3;
    if (var_r2 == 0) {
        if (arg1 >= 5) {
            sub_main_0011F074(0U, 0U, 0U);
        }
        var_r2 = (&data_00581B58)[arg1].m_8;
    }
    u8 * val = &arg0->m_10;
    temp_r0 = sub_main_0036C990(arg0->m_0, val, var_r2, 0);
    arg0->m_e = temp_r0;
    if (sub_main_00117FF0(temp_r0) != 0) {
        ((Unk_main_ExtArc *)arg0)->m_00->GetM468();
}
    if (arg0->m_e == 1) {
        arg0->m_e = 9;
    }
    return arg0->m_e;
}
