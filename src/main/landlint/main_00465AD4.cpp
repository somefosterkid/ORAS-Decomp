//@flags: O2
//! 0x00465AD4 sub_main_00465AD4
#include "types.h"
#include "main/Unk_main_004651.h"
#include "main/sub_main_0048B18C.h"

extern "C" void sub_main_00465AD4(Unk_main_PairList_00465908* self, s32 index) {
    u8* used = &self->m_pairs[index].m_1e0;
    self->m_pairs[index].m_1e8 = sub_main_0048B18C();
    *used = 0;
}
