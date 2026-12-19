//! 0x003502B4 sub_main_003502B4
#include "types.h"
#include "main/Unk_main_struct_00350104.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "main/sub_main_0014EA9C.h"
extern "C" s32 sub_main_004C5AE0(void);


extern "C" void sub_main_003502B4(Unk_main_struct_00350104 *arg0) {
    s32 temp_r0;

    temp_r0 = sub_main_004C5AE0();
    if (temp_r0 < 0) {
        sub_main_0014EA9C(0, 0, 0);
        return;
    }
    arg0->m_4[(temp_r0 * 0x1C) + 1] = 1;
}
