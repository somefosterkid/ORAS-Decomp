//! 0x0012CA60 sub_main_0012CA60
#include "types.h"
#include "Unk_main_vtable_005DAC48.h"
#include "Unk_main_vtable_005DAD6C.h"
#include "main/Unk_main_g6t4796.h"
#include "main/sub_main_00163F24.h"
#include "main/sub_main_0010F3C4.h"
#include "main/sub_main_0013EBCC.h"
#include "main/sub_main_0010F394.h"
extern "C" void sub_main_0012CA60(Unk_main_0012CA60_Self *self,u32 value,int value2)
{
    Unk_main_vtable_005DAD6C *pUVar1;
    int value3;
    Unk_main_0010F394_Obj *obj;
    if (self->m_0 != '\0') {
        if ((self->m_1b4 != '\0') && (pUVar1 = sub_main_00163F24(), pUVar1 != 0)) {
            if (value2 != 0) { sub_main_0010F3C4(pUVar1, -1, 0); } else { sub_main_0010F3C4(pUVar1, value, 0); }
        }
        if (((self->m_1 != '\0') && (self->m_2 == '\0')) && ((self->m_138 == 0 || (value3 = sub_main_0013EBCC(self->m_138), value3 == 0)))) {
            if (self->m_1bc != 0) {
                self->m_1bc->vf2();
            }
            self->m_2 = '\x01';
        }
        obj = sub_main_0010F394();
        if (obj != 0) {
            Unk_main_0010F394_Result result = obj->vf5();
            if (((bool) ((result.m_0 & 0x80000000) != 0)) && self->m_1bc != 0) {
                self->m_1bc->vf1(&result);
            }
        }
    }
    return;
}
