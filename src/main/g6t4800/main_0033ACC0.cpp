//! 0x0033ACC0 sub_main_0033ACC0
#include "types.h"
#include "main/Objects_g6t4800.h"
#include "main/sub_main_0014EA9C.h"

extern "C" void sub_main_0033ACC0(Unk_main_Obj_0033ACC0 *self, u32 index) {
    if (index >= 2U) {
        sub_main_0014EA9C(0, 0, 0);
        return;
    }
    if (self->m_10[index] != 0) {
        delete self->m_10[index];
        self->m_10[index] = 0;
    }
}
