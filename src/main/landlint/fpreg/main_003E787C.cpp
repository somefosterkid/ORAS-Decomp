//@flags: fpreg
//! 0x003E787C sub_main_003E787C
#include "types.h"
#include "Unk_main_vtable_005DF24C.h"
#include "Unk_main_vtable_005DE89C.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_000109FC.h"
#include "proto/sub_main_003588C4.h"
#include "proto/sub_main_00120D7C.h"
#include "main/sub_main_00346AE0.h"
#include "main/sub_main_003622A0.h"
#include "main/sub_main_00361E20.h"

extern "C" void sub_main_003E787C(Unk_main_vtable_005DF24C *self) {
    s32 i;

    i = 0;
    do {
        delete self->m_27c[i];
        i += 1;
    } while (i < 4);
    sub_main_00346AE0(&self->m_28);
    delete self->m_240;
    if (self->m_254 != 0) {
        _ZdlPv(sub_main_003588C4(self->m_254));
    }
    self->m_254 = 0;
    Unk_main_vtable_005DF24C *object = self;  // needed for the match
    delete object->m_238;
    delete self->m_2b0;
    if (self->m_2b4 != 0) {
        _ZdlPv(sub_main_00120D7C(self->m_2b4));
    }
    sub_main_003622A0(self->m_274);
    sub_main_00361E20(self->m_274);
    delete self->m_274;
    delete self->m_230;
}
