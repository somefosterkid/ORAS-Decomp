//! 0x0034D8EC sub_main_0034D8EC
#include "types.h"
#include "main/Unk_main_struct_0034D768.h"
#include "main/UnkSmallHelpers2.h"
#include "main/sub_main_0034D964.h"
#include "proto/sub_main_00371E90.h"

extern "C" void sub_main_0034D8EC(Unk_main_struct_0034D768 *self, u32 visible) {
    sub_main_0034D964(self, data_005F3DC0[self->m_1c].m_0->m_0, visible);
    const int &k50 = 0x50;  // needed for the match
    const int &k52 = 0x52;  // needed for the match
    sub_main_0034D964(self, k50, visible);
    sub_main_0034D964(self, k52, visible);
    if (self->m_34 != 0) {
        sub_main_00371E90(self->m_8, visible);
    }
}
