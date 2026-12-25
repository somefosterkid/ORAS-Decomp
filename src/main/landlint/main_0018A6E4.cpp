//! 0x0018A6E4 sub_main_0018A6E4
#include "types.h"
#include "main/Unk_main_BlockHead.h"
#include "main/sub_main_0030182C.h"

extern "C" void sub_main_0018A6E4(s32 arg0, u32 *arg1) {
    Unk_main_BlockHead *temp_r0_2;
    void (*temp_r1)(Unk_main_BlockHead *);
    u32 *temp_r0;

    if (arg1 != 0) {
        temp_r0 = arg1 - 1;
        if (temp_r0 != 0) {
            temp_r0_2 = reinterpret_cast<Unk_main_BlockHead *>(temp_r0) - 1;
            temp_r1 = temp_r0_2->m_0;
            if (temp_r1 != 0) {
                temp_r1(temp_r0_2);
                return;
            }
            sub_main_0030182C(temp_r0_2);
        }
    }
}
