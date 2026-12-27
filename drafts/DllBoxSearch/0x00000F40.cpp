//@flags: fpreg
//! DllBoxSearch:0x00000F40 sub_DllBoxSearch_00000F40
#include "types.h"
#include "Vec3.h"
#include "DllBoxSearch/Unk_DllBoxSearch_ListWork_00000F40.h"

extern "C" const u8 data_DllBoxSearch_00006088[];
extern "C" u32 sub_DllBoxSearch_00000208(s32, s32);
extern "C" Unk_DllBoxSearch_List_00000F40 *sub_DllBoxSearch_000002C8(u32, u32, s32);
extern "C" Unk_DllBoxSearch_List_00000F40 *sub_DllBoxSearch_000002D0(Unk_DllBoxSearch_List_00000F40 *, Unk_DllBoxSearch_ListParam_00000F40 *, s32);
extern "C" void sub_DllBoxSearch_000002D8(Unk_DllBoxSearch_List_00000F40 *, u32, u32);
extern "C" void sub_DllBoxSearch_000002E0(Unk_DllBoxSearch_List_00000F40 *, s32 *, Unk_DllBoxSearch_Pos_00000F40 *);
extern "C" void sub_DllBoxSearch_000002E8(Unk_DllBoxSearch_Scroll_00000F40 *, s32);

extern "C" void sub_DllBoxSearch_00000F40(Unk_DllBoxSearch_ListOwner_00000F40 *self, s32 mode, u32 count) {
    Unk_DllBoxSearch_ListParam_00000F40 param;
    Unk_DllBoxSearch_ListWork_00000F40 *work = self->m_28;
    param.m_0 = self->m_44;
    Unk_DllBoxSearch_Sub4_00000F40 &sub = self->m_4;
    param.m_4 = sub_DllBoxSearch_00000208(work->m_0->m_4, 1);
    param.m_8 = data_DllBoxSearch_00006088;
    param.m_C = 9;
    param.m_10 = count;
    param.m_14 = 6;
    param.m_18 = work->m_10.m_4;
    param.m_1C = work->m_10.m_0;
    param.m_20.Set(90.0f, 170.0f, 30.0f);
    param.m_2C = -1;
    param.m_30 = 1;
    param.m_34 = 1;
    param.m_35 = 0;
    param.m_36 = 1;
    param.m_37 = 0;
    param.m_38 = 0x60004;
    param.m_3C = 0x60001;
    param.m_40 = 0x60003;
    param.m_44 = self;
    param.m_48 = 0;
    param.m_4C = sub.m_8;
    param.m_50 = work->m_0->m_C;
    Unk_DllBoxSearch_List_00000F40 *list = sub_DllBoxSearch_000002C8(sizeof(Unk_DllBoxSearch_List_00000F40), self->m_44, 1);
    if (list != 0) {
        list = sub_DllBoxSearch_000002D0(list, &param, 0);
    }
    work->m_8 = list;
    work->m_C = 0;
    if (mode != 0xA) {
        s32 pos;
        sub_DllBoxSearch_000002E0(self->m_28->m_8, &pos, &self->m_28->m_10);
    } else {
        for (u32 i = 0; i < count; i++) {
            if (work->m_64[i] == 0) {
                sub_DllBoxSearch_000002D8(work->m_8, i, 0x6000C);
            }
        }
        s32 pos;
        sub_DllBoxSearch_000002E0(self->m_28->m_8, &pos, &self->m_28->m_10);
    }
    s32 rest;
    if (param.m_14 > count) {
        Unk_DllBoxSearch_ListWork_00000F40 * h0 = self->m_28;
        rest = 0;
        self->m_28->m_1C = 0;
        work = h0;
    } else {
        rest = count - param.m_14;
        if (rest == 0) {
            self->m_28->m_1C = 0;
        } else {
            self->m_28->m_1C = 1;
        }
    }
    sub_DllBoxSearch_000002E8(work->m_18, rest);
    work->m_20 = &work->m_10;
}
