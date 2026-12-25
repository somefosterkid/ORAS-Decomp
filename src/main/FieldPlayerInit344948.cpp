//@flags: fpreg
#include "types.h"
#include "main/Unk_main_FieldHolder.h"
#include "Unk_main_vtable_005DCFC0.h"
#include "main/Unk_sub_004E71A4_Arg0.h"
#include "main/sub_main_0014E380.h"
#include "main/sub_main_00361A10.h"
#include "proto/sub_main_00362580.h"


extern "C" s32 sub_main_00176540(u8 *obj, int id);
extern "C" s32 sub_main_0033DD4C(Unk_main_vtable_005DCFC0 *self, int a, int b, int c);
extern "C" u8 sub_main_004E71A4(Unk_sub_004E71A4_Arg0 *);

//! 0x00344948 sub_main_00344948
extern "C" void sub_main_00344948(Unk_main_vtable_005DCFC0 *self, Unk_sub_004E71A4_Arg0 *arg1)
{
    if (sub_main_004E71A4(arg1) != 0) {
        u8 *obj = &(*((Unk_main_FieldHolder *)sub_main_0014E380())->m_1c.m_00)->m_1c8d4.m_0;
        sub_main_00361A10(self->m_5c, 0, 0x13, (void *)1);
        sub_main_00361A10(self->m_5c, 0, 0x15, (void *)1);
        sub_main_00361A10(self->m_5c, 0, 0x10, 0);
        if (self->m_93 != 0) {
            sub_main_0033DD4C(self, 0, 0x13, 6);
            sub_main_00362580(self->m_5c, 0, sub_main_00176540(obj, 0x3d), 9, 0, 1);
            sub_main_0033DD4C(self, 0, 0x15, 8);
            return;
        }
        sub_main_0033DD4C(self, 0, 0x13, 7);
        sub_main_00362580(self->m_5c, 0, sub_main_00176540(obj, 0x9a), 4, 0, 1);
        sub_main_0033DD4C(self, 0, 0x15, 8);
    }
}
