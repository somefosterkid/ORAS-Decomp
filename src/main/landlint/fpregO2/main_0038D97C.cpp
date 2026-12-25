//@flags: fpregO2
//! 0x0038D97C sub_main_0038D97C
#include "types.h"
#include "main/ModelSlotOwners.h"
#include "Unk_main_vtable_005DDC74.h"
#include "Unk_main_vtable_005DDF40.h"
#include "main/sub_main_00382030.h"
#include "main/sub_main_0038AF04.h"
#include "main/sub_main_0038BB2C.h"
extern "C" void sub_main_0038D97C(Unk_main_vtable_005DDF40 *self, Unk_SBOwner0 *arg1, Unk_main_vtable_005DDA20 *arg2, u8 *arg3, Unk_DllField_vtable_00107604 *arg4, u32 arg5) {
    if (self->m_4c == 0) {
        Unk_main_vtable_005DDC74 *obj = new (arg1->m_4) Unk_main_vtable_005DDC74;
        self->m_4c = obj;
        sub_main_00382030(obj, arg1, arg2, arg3, arg4, arg5);
        sub_main_0038AF04(self, arg1, arg4, arg3);
        sub_main_0038BB2C(self);
    }
}
