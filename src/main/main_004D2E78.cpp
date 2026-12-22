//@flags: fpreg
//! 0x004D2E78 sub_main_004D2E78
#include "types.h"
#include "main/Unk_sub_main_004D2E78_Arg0.h"
#include "proto/sub_main_0012FCB4.h"
#include "proto/sub_main_0012FCE4.h"
#include "proto/sub_main_0012FD18.h"
#include "main/sub_main_0014EB40.h"
#include "main/sub_main_0014EB68.h"
#include "main/sub_main_001532E0.h"
#include "main/sub_main_00153318.h"

extern "C" s32 sub_main_004D1934(void *a0);

extern "C" u8 sub_main_004D2E78(Unk_sub_main_004D2E78_Arg0 *arg0) {
    s32 n = sub_main_0012FCB4(arg0->m_c);
    n += sub_main_0012FCE4(arg0->m_c);
    if (sub_main_0012FD18(arg0->m_c) + n != 1) {
        return 0xFF;
    }
    s32 type = 0;
    sub_main_0012FCB4(arg0->m_c);
    s32 b = sub_main_0012FCE4(arg0->m_c);
    if (sub_main_0012FD18(arg0->m_c) != 0) {
        type = 2;
    } else if (b != 0) {
        type = 1;
    }
    s32 id = sub_main_004D1934(arg0->m_c);
    s32 r7 = sub_main_001532E0(arg0->m_c);
    sub_main_0014EB68(sub_main_00153318(arg0->m_c), r7);
    for (s32 i = 0; i < 3; i++) {
        u8 k = sub_main_0014EB40((u8)(i + 0x1A));
        if (id == k && type == i) {
            return i;
        }
    }
    return 0xFF;
}
