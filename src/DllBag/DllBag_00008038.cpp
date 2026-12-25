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
extern "C" s32 sub_DllBag_00008038(Unk_DllBag_vtable_00015C68 *self, Unk_main_vtable_005DF560 *object)
{
    int value;
    u32 i;
    void *ptr;
    u8 value2[44];
    Unk_DllBag_MainSystemView *view = self->m_58;
    sub_DllBag_00000430(value2,0);
    sub_DllBag_00000438(view->m_10, object, value2);
    value = sub_DllBag_00000640(value2);
    s32 ret;
    if (!(value == 0)) {
        Unk_main_vtable_005DF560 * param_2_in = object;  // needed for the match
        for (i = 0; i < self->m_58->m_48; i = i + 1) {
            u32 uVar3_in = i;  // needed for the match
            if (self->m_8.m_0->m_0 != 2) {
                ptr = sub_DllBag_000001F0(self->m_8.m_0->m_2c,uVar3_in);
            } else {
                ptr = self->m_8.m_0->m_2c;
            }
            value = sub_DllBag_00000388(ptr,2);
            if ((value == 0) && (value = sub_DllBag_00000428(ptr,param_2_in,0,self->m_5c.field_4), value != 0)) {
                if (i != 0xffffffff) {
                    sub_DllBag_00000468(value2);
                    return 1;
                }
                break;
            }
        }
        sub_DllBag_00000468(value2);
        ret = 2;
    } else {
        sub_DllBag_00000468(value2);
        ret = 0;
    }
    return ret;
}
