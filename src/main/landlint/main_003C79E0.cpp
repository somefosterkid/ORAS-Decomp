//! 0x003C79E0 sub_main_003C79E0
#include "types.h"
#include "proto/sub_main_003C79F8.h"
#include "main/Unk_main_struct_003C79E0.h"
#include "main/Unk_main_struct_003C79E0_4.h"
#include "main/Unk_main_struct_003C79E0_8.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" void sub_main_003C79E0(Unk_main_struct_003C79E0 *arg0) {
    {
        Unk_main_struct_003C79E0_4 *c1_0 = arg0->m_4;
        Unk_main_struct_003C79E0_8 *c1_1 = arg0->m_8;
        sub_main_003C79F8(arg0, c1_0->m_c, (u8) c1_1->m_8);
    }
}
