//@flags: fpreg
//! DllBag:0x00008038 sub_DllBag_00008038
#include "types.h"
#include "DllBag/Unk_DllBag_vtable_00015C68.h"
#include "DllBag/Unk_DllBag_vtable_00015C88.h"
#include "Unk_main_vtable_005DF560.h"
#include "DllBag/sub_DllBag_000001F0.h"
#include "DllBag/sub_DllBag_00000388.h"
#include "DllBag/sub_DllBag_00000428.h"
#include "DllBag/sub_DllBag_00000430.h"
#include "DllBag/sub_DllBag_00000438.h"
#include "DllBag/sub_DllBag_00000468.h"
#include "DllBag/sub_DllBag_00000640.h"
extern "C" s32 sub_DllBag_00008038(Unk_DllBag_vtable_00015C68 *self, Unk_main_vtable_005DF560 *param_2)
{
    Unk_DllBag_MainSystemWork *work;
    int iVar2;
    u32 uVar3;
    void *uVar4;
    u8 auStack_40[44];
    Unk_DllBag_MainSystemView *view = self->m_58;
    sub_DllBag_00000430(auStack_40,0);
    sub_DllBag_00000438(view->m_10, param_2, auStack_40);
    iVar2 = sub_DllBag_00000640(auStack_40);
    s32 ret;
    if (!(iVar2 == 0)) {
        Unk_main_vtable_005DF560 * param_2_in = param_2;
        for (uVar3 = 0; uVar3 < self->m_58->m_48; uVar3 = uVar3 + 1) {
            work = self->m_8.m_0;
            u32 uVar3_in = uVar3;
            if (work->m_0 != 2) {
                uVar4 = sub_DllBag_000001F0(work->m_2c,uVar3_in);
            } else {
                uVar4 = work->m_2c;
            }
            iVar2 = sub_DllBag_00000388(uVar4,2);
            if ((iVar2 == 0) && (iVar2 = sub_DllBag_00000428(uVar4,param_2_in,0,self->m_5c.field_4), iVar2 != 0)) {
                if (uVar3 != 0xffffffff) {
                    sub_DllBag_00000468(auStack_40);
                    return 1;
                }
                break;
            }
        }
        sub_DllBag_00000468(auStack_40);
        ret = 2;
    } else {
        sub_DllBag_00000468(auStack_40);
        ret = 0;
    }
    return ret;
}
