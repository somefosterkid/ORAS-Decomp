//@flags: fpreg
//! DllBattle:0x00085C34 sub_DllBattle_00085C34
#include "types.h"
#include "proto/sub_DllBattle_00000A98.h"
#include "proto/sub_DllBattle_00000B28.h"
#include "proto/sub_DllBattle_00000B30.h"
#include "DllBattle/sub_DllBattle_00000578.h"
#include "DllBattle/Unk_sub_DllBattle_00085C34_Arg1.h"
#include "DllBattle/Unk_sub_DllBattle_00085C34_Arg2.h"
#include "DllBattle/Unk_sub_DllBattle_00085C34_Arg3.h"
#include "DllBattle/Unk_sub_DllBattle_00085C34_Obj.h"

extern "C" s32 sub_DllBattle_00001C68(s32, s32 *, int);

//! DllBattle:0x00085C34 sub_DllBattle_00085C34
extern "C" void sub_DllBattle_00085C34(s32 arg0, Unk_sub_DllBattle_00085C34_Arg1 *arg1, Unk_sub_DllBattle_00085C34_Arg2 *arg2) {
    s32 sp0;
    Unk_sub_DllBattle_00085C34_Arg3 vec;
    s32 sp4;
    s32 idx;
    s32 count;
    Unk_sub_DllBattle_00085C34_Obj **list;

    idx = arg2->m_c;
    Unk_sub_DllBattle_00085C34_Sub *sub = &arg1->m_200;
    sub_DllBattle_00001C68(arg0, &sp0, 1);
    sub_DllBattle_00000578(arg0, &sp4, 1);
    count = arg1->m_328[idx];
    list = arg1->m_350[idx];
    for (s32 i = 0; i < count; i++) {
        list = arg1->m_350[idx];
        Unk_sub_DllBattle_00085C34_Obj *obj = list[i];
        if (obj == 0) {
            return;
        }
        sub_DllBattle_00000A98(arg1->m_1ec, obj->m_f4);
        sub_DllBattle_00000B28(arg1->m_1ec, obj->m_f4, 0);
        sub_DllBattle_00000B30(arg1->m_1ec, obj->m_f4, 0x16);
        s32 sp0_t43 = sp0;
        vec.m_0 = 0.0f;
        vec.m_4 = 0.0f;
        vec.m_8 = sp0;
        obj->vf3(&vec);
        if (sp4 != 0 && sub->m_61 != 0) {
            obj->vf34(1);
        }
    }
}
