//@flags: fpreg
//~ 0x00350038 sub_main_00350038
#include "types.h"
#include "main/Unk_sub_main_00350038.h"
static __forceinline void Part1(Unk_sub_main_00350038_Entry *entry, u32 i_1) { entry [ i_1 ] . m_0 = 1 ; }
extern "C" void sub_main_00350038(Unk_sub_main_00350038 *self, s32 a, s32 b) {
    for (u32 i = 0; i < self->m_c; i++) {
        if (self->m_4[i].m_18 == a) {
            self->m_4[i].m_18 = b;
            Part1(self->m_4, i);
            self->m_4[i].m_4 = 0;
            self->m_4[i].m_c = *self->m_4[i].m_8;
        } else if (self->m_4[i].m_18 == b) {
            self->m_4[i].m_18 = a;
            self->m_4[i].m_0 = 1;
            self->m_4[i].m_4 = 0;
            self->m_4[i].m_c = *self->m_4[i].m_8;
        }
    }
}
