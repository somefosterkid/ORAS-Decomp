//@flags: O2
//! 0x00391F38 sub_main_00391F38
#include "types.h"
#include "Unk_00391F38.h"
#include "proto/sub_main_0015EBE0.h"
extern "C" void sub_main_00391F38(Unk_00391F38 *obj) {
    obj->SetState(0, 2);
    obj->m_08 = -1;
    sub_main_0015EBE0(obj->m_0C->m_04, (u32)(obj->m_0C->m_00 + 7) >> 3);
}
