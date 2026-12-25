//! 0x00184910 sub_main_00184910
#include "types.h"
#include "Unk_main_Registry006124E0.h"
#include "rw/GameAlloc.h"
#include "main/sub_main_002FE12C.h"
#include "main/Unk_main_Obj_0014D588.h"
extern "C" void *sub_main_00184910(u32 size) {
    u32 total = size + ((4 - size) & 3) + 8;
    Unk_main_Block_00184910 *p;
    p = static_cast<Unk_main_Block_00184910 *>((data_006124E0.m_58 != 0) ? data_006124E0.m_58(total) : sub_main_002FE12C(total));
    Unk_main_Block_00184910 *user = p + 1;
    Unk_main_Block_00184910 *at_0 = p; at_0->m_0 = data_006124E0.m_5c;  // needed for the match
    return user;
}
