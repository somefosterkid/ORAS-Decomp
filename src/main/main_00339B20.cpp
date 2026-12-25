//! 0x00339B20 sub_main_00339B20
#include "types.h"
#include "main/sub_main_00339B20.h"
#include "proto/sub_main_0050B498.h"
#include "main/sub_main_00141FC8.h"
#include "main/sub_main_0050B2A8.h"

extern "C" void sub_main_00339B20(Unk_main_00339B20 *self) {
    s32 i;

    if (self->m_EC != 0) {
        i = 0;
        do {
            sub_main_0050B498(i);
            i += 1;
        } while (i < 4);
        sub_main_0016D26C(1, &self->m_4);
        self->m_EC = 0;
        sub_main_00141FC8(0);
        sub_main_0050B2A8(self->m_0);
    }
}
