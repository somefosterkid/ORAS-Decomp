//@flags: fpreg
//! DllBag:0x0000C8C4 sub_DllBag_0000C8C4
#include "types.h"
#include "DllBag/Unk_DllBag_vtable_00015C68.h"
#include "proto/sub_DllBag_0000C104.h"
#include "proto/sub_DllBag_0000C990.h"
#include "DllBag/sub_DllBag_00000630.h"
#include "DllBag/sub_DllBag_000004E8.h"
#include "DllBag/sub_DllBag_0000CA08.h"
#include "DllBag/sub_DllBag_0000CC90.h"
#include "DllBag/sub_DllBag_000001C0.h"
#include "DllBag/sub_DllBag_000001C8.h"
#include "DllBag/sub_DllBag_0000CA88.h"
#include "DllBag/sub_DllBag_0000C0A0.h"

extern "C" void sub_DllBag_0000C8C4(Unk_DllBag_vtable_00015C68 *self, s32 a1) {
    s32 count;
    u16 value;
    u16 value2;
    Unk_DllBag_MainSystemView *mainSystemView;
    Unk_DllBag_vtable_00015C88 *object;

    mainSystemView = self->m_58;
    sub_DllBag_0000C104(self, self->m_8.m_34);
    sub_DllBag_00000630(self->m_8.m_0->m_38, a1);
    value = sub_DllBag_000004E8(self->m_8.m_0->m_34)[a1];
    self->m_8.m_34 = value;
    sub_DllBag_0000CA08(reinterpret_cast<Unk_DllBag_struct_000087AC *>(mainSystemView->m_0), value);
    sub_DllBag_0000CC90(mainSystemView->m_0, self->m_8.m_34, &self->m_5c);
    object = mainSystemView->m_0;
    count = 0;
    value2 = (u16)self->m_8.m_34;
    do {
        sub_DllBag_000001C0(object->m_8, 0, count, 0);
        count += 1;
    } while (count <= 5);
    sub_DllBag_000001C8(object->m_8, 0, value2, 1, 1);
    sub_DllBag_0000CA88(self);
    sub_DllBag_0000C0A0(self);
    sub_DllBag_0000C990(mainSystemView->m_0, 1);
}
