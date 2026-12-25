//@flags: fpreg
//! 0x003B4CC8 sub_main_003B4CC8
#include "types.h"
#include "main/Unk_sub_main_003B4CC8_Arg0.h"
extern "C" void sub_main_003B4CC8(Unk_sub_main_003B4CC8_Arg0 *self) {
    for (u8 i = 0; i < 4; i++) {
        u8 max = self->MaxPP(i);
        if (sub_main_0015334C(self->m_accessor, i) != 0) {
            self->AddPP(i, max);
        }
    }
}
