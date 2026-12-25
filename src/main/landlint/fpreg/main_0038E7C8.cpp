//@flags: fpreg
//! 0x0038E7C8 sub_main_0038E7C8
#include "types.h"
#include "Unk_main_vtable_005DDC74.h"
#include "Unk_main_vtable_005DDF40.h"
#include "main/sub_main_00391EB4.h"
extern "C" void sub_main_0038E7C8(Unk_main_vtable_005DDF40 *self) {
    if (self->m_4c != 0) {
        Unk_main_vtable_005DDC74_Res *res = self->m_4c->m_10;
        if (res != 0) {
            sub_main_00391EB4(self, res->m_44);
            sub_main_00391EB4(self, res->m_14);
            for (u32 i = 0; i < res->m_34; i++) {
                sub_main_00391EB4(self, res->m_38[i].m_4);
            }
        }
        if (self->m_4c != 0) {
            delete self->m_4c;
            self->m_4c = 0;
        }
    }
}
