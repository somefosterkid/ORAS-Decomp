//! 0x0018A6E4 sub_main_0018A6E4
#include "types.h"
#include "main/Unk_main_BlockHead.h"
#include "main/sub_main_0030182C.h"

extern "C" void sub_main_0018A6E4(s32 value, u32 *ptr) {
    Unk_main_BlockHead *blockHead;
    void (*temp_r1)(Unk_main_BlockHead *);
    u32 *ptr2;

    if (ptr != 0) {
        ptr2 = ptr - 1;
        if (ptr2 != 0) {
            blockHead = reinterpret_cast<Unk_main_BlockHead *>(ptr2) - 1;
            temp_r1 = blockHead->m_0;
            if (temp_r1 != 0) {
                temp_r1(blockHead);
                return;
            }
            sub_main_0030182C(blockHead);
        }
    }
}
