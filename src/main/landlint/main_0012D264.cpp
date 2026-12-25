//! 0x0012D264 sub_main_0012D264
//@flags: fpreg
#include "types.h"
#include "main/Unk_main_struct_0012D264.h"
#include "main/Unk_main_FieldHolder.h"
#include "main/sub_main_001520C4.h"
#include "main/sub_main_0013FA38.h"
#include "main/sub_main_0013CD54.h"
#include "main/sub_main_0013CB34.h"

extern "C" Unk_main_Entry_0013CD54 *sub_main_0012D264(Unk_main_0012D264_Self *self, Unk_main_0012D264_Src *src, s32 value, s32 value2) {
    s8 value3;
    s8 value4;
    s8 value5;
    Unk_main_Words4 words4;
    s8 value6;
    u32 value7;
    Unk_main_UnitOwnData *unitOwnData;
    Unk_main_Entry_0013CD54 *r;
    Unk_main_0012D264_Data *data = &src->m_8;
    Unk_main_Words3 w = data->m_3c;
    words4.m_0 = w.a;
    words4.m_8 = w.b;
    words4.m_c = w.c;
    unitOwnData = &(*static_cast<Unk_main_FieldHolder *>(sub_0014E380())->m_1c.m_00)->m_129a0;
    if (value != 0) {
        value6 = 0;
        value7 = (data->m_48 & 0x01000000) >> 0x18;
    } else if (sub_main_001520C4(&words4) != 0) {
        value6 = 1;
        value7 = (data->m_48 & 0x02000000) >> 0x19;
    } else {
        value6 = 2;
        value7 = (data->m_48 & 0x04000000) >> 0x1A;
    }
    if (value7 != 0 || sub_main_0013FA38(unitOwnData, value6) != 0) {
        value2 = 0;
    }
    r = sub_main_0013CD54(self->m_20, src, value6, value2, &value3, &value4, &value5);
    sub_main_0013CB34(self, r, value, value2, value3, value4, value5);
    return r;
}
