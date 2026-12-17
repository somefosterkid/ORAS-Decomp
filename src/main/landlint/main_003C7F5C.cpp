//! 0x003C7F5C sub_main_003C7F5C
#include "types.h"
#include "proto/sub_main_003C79F8.h"
#include "proto/sub_main_0044D280.h"
#include "main/Unk_sub_main_003C7F5C_ptr1.h"
#include "main/Unk_sub_main_003C7F5C_ptr0.h"
#include "main/Unk_sub_main_003C7F5C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;






extern "C" void sub_main_003C7F5C(Unk_sub_main_003C7F5C_Arg0 *arg0) {
    Unk_sub_main_003C7F5C_ptr0 *ptr0 = arg0->m_8;
    Unk_sub_main_003C7F5C_ptr1 *ptr1 = arg0->m_4;
    sub_main_0044D280(sub_main_003C79F8(arg0, ptr1->m_c, (u8) ptr0->m_8), 0x3C, 0);
}
