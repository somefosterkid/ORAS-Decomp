//! 0x0038A328 sub_main_0038A328
#include "types.h"
#include "main/Unk_g6t4867.h"
extern "C" void sub_main_0038A328(Unk_main_0038A328_Owner *self, u32 index, f32 x, f32 y) {
    Unk_main_0038A328_Table *table = self->m_50;
    if (table != 0 && index < 4U) {
        table->m_28[index].m_8 = 1;
        table->m_28[index].m_0 = x;
        table->m_28[index].m_4 = y;
    }
}
