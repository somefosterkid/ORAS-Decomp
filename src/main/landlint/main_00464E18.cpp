//! 0x00464E18 sub_main_00464E18
#include "types.h"
#include "main/Unk_00464E18.h"

extern "C" void sub_main_00464E18(Unk_00464E18 *o, u32 on) {
    o->m_48 = (o->m_48 & ~(u64)8) | (((u64)on << 3) & 8);
}
