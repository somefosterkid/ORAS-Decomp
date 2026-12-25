//! 0x0012D264 sub_main_0012D264
//@flags: fpreg
#include "types.h"
#include "main/Unk_main_struct_0012D264.h"
#include "main/Unk_main_FieldHolder.h"
#include "main/sub_main_001520C4.h"
#include "main/sub_main_0013FA38.h"
#include "main/sub_main_0013CD54.h"
#include "main/sub_main_0013CB34.h"

extern "C" Unk_main_Entry_0013CD54 *sub_main_0012D264(Unk_main_0012D264_Self *self, Unk_main_0012D264_Src *src, s32 arg2, s32 arg3) {
    s8 spC;
    s8 sp10;
    s8 sp14;
    Unk_main_Words4 sp18;
    s8 var_r4;
    u32 var_r0;
    Unk_main_UnitOwnData *temp_sb;
    Unk_main_Entry_0013CD54 *r;
    Unk_main_0012D264_Data *data = &src->m_8;
    Unk_main_Words3 w = data->m_3c;
    sp18.m_0 = w.a;
    sp18.m_8 = w.b;
    sp18.m_c = w.c;
    temp_sb = &(*static_cast<Unk_main_FieldHolder *>(sub_0014E380())->m_1c.m_00)->m_129a0;
    if (arg2 != 0) {
        var_r4 = 0;
        var_r0 = (data->m_48 & 0x01000000) >> 0x18;
    } else if (sub_main_001520C4(&sp18) != 0) {
        var_r4 = 1;
        var_r0 = (data->m_48 & 0x02000000) >> 0x19;
    } else {
        var_r4 = 2;
        var_r0 = (data->m_48 & 0x04000000) >> 0x1A;
    }
    if (var_r0 != 0 || sub_main_0013FA38(temp_sb, var_r4) != 0) {
        arg3 = 0;
    }
    r = sub_main_0013CD54(self->m_20, src, var_r4, arg3, &spC, &sp10, &sp14);
    sub_main_0013CB34(self, r, arg2, arg3, spC, sp10, sp14);
    return r;
}
