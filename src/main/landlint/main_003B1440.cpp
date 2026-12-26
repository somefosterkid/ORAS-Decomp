//! main:0x003B1440 sub_main_003B1440
#include "types.h"
#include "main/Unk_main_Global_00617A04.h"
#include "main/sub_main_004D0480.h"

extern "C" void sub_main_003B1440(s32 value) {
    s32 id = value;  // needed for the match
    Unk_main_Global_00617A04 *p = &data_00617A04;
    sub_main_004D0480(p->m_14, id, p->m_50);
}
