//@flags: fpregO2
//! 0x0038D97C sub_main_0038D97C
#include "types.h"
#include "main/ModelSlotOwners.h"
#include "Unk_main_vtable_005DDC74.h"
#include "Unk_main_vtable_005DDF40.h"
#include "main/sub_main_00382030.h"
#include "main/sub_main_0038AF04.h"
#include "main/sub_main_0038BB2C.h"
extern "C" void sub_main_0038D97C(Unk_main_vtable_005DDF40 *self, Unk_SBOwner0 *sbOwner0, Unk_main_vtable_005DDA20 *object, u8 *ptr, Unk_DllField_vtable_00107604 *object2, u32 value) {
    if (self->m_4c == 0) {
        Unk_main_vtable_005DDC74 *obj = new (sbOwner0->m_4) Unk_main_vtable_005DDC74;
        self->m_4c = obj;
        sub_main_00382030(obj, sbOwner0, object, ptr, object2, value);
        sub_main_0038AF04(self, sbOwner0, object2, ptr);
        sub_main_0038BB2C(self);
    }
}
