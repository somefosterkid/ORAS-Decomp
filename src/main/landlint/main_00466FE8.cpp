//! 0x00466FE8 sub_main_00466FE8
#include "types.h"
#include "main/Unk_main_004651.h"
#include "main/sub_main_00467004.h"

// the callee follows this function: the linker made the tail call a NOP
extern "C" void sub_main_00466FE8(Unk_main_Obj_00466FE8* self) {
    s16* at_0 = &self->m_128;
    *at_0 = 0;
    sub_main_00467004(&self->m_0->m_ef0, 0);
}
