//@flags: fpreg
//! 0x003EA190 sub_main_003EA190
#include "types.h"
#include "main/Unk_sub_main_003E9CE4.h"
extern "C" void sub_main_003EA190(Unk_003E9CE4_Owner *self) {
    if (self->m_14 != 0) {
        delete self->m_14;
        self->m_14 = 0;
    }
}
