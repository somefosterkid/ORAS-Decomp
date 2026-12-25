//! 0x003B510C sub_main_003B510C
#include "types.h"
#include "main/Unk_main_003B36B4_Obj.h"
#include "main/Unk_sub_main_003B4CC8_Arg0.h"
#include "Unk_GroupLists_004416FC.h"
#include "main/sub_main_003B3F3C.h"
#include "main/sub_main_0014FB88.h"
#include "main/sub_main_0014F3DC.h"

extern "C" void sub_main_003B510C(Unk_main_003B36B4_Obj *obj) {
    u32 i = 0;
    do {
        u32 move = sub_main_0015334C(obj->m_c, i);
        u8 n = 0;
        for (;;) {
            u32 other = sub_main_003B3F3C(n);
            if (other != 0 && move == other) {
                if (i >= 4U) {
                    sub_00126174(0, 0, 0);
                } else {
                    sub_main_0014FB88(obj->m_c, i, 0);
                    sub_main_0014F3DC(obj->m_c, i, 0);
                    sub_main_0014F530(obj->m_c, i, 0);
                }
            }
            n += 1;
            if (n < 6U) {
                continue;
            }
            i = (u8)(i + 1);
            break;
        }
    } while (i < 4U);
}
