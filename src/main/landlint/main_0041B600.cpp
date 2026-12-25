//! 0x0041B600 sub_main_0041B600
#include "types.h"
#include "main/Unk_main_obj_0041B600.h"
#include "main/sub_main_0012FF58.h"
#include "main/sub_main_0041B630.h"

extern "C" void sub_main_0041B600(Unk_main_obj_0041B600 *self) {
    s32 r = sub_main_0012FF58(&(*self->m_1c)->m_14F68);
    sub_main_0041B630(self->m_24, r);
}
