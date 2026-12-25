//@flags: fpreg
//! 0x003B4814 sub_main_003B4814
#include "types.h"
#include "main/Unk_main_003B36B4_Obj.h"
#include "main/Unk_sub_main_003B4CC8_Arg0.h"
#include "Unk_GroupLists_004416FC.h"
#include "main/sub_main_0014FB88.h"
#include "main/sub_main_0014F3DC.h"

extern "C" void sub_main_003B4814(Unk_main_003B36B4_Obj *obj) {
    u32 i = 0;
    do {
        if (sub_main_0015334C(obj->m_c, i) == 0) {
            u32 j = i;
            if (i < 3U) {
                do {
                    u32 next = j + 1;
                    u8 k = next;
                    if (j >= 4U || k >= 4U) {
                        sub_00126174(0, 0, 0);
                    } else if (j != k) {
                        u32 ups;
                        u32 pp;
                        u32 move = sub_main_0015334C(obj->m_c, j);
                        pp = sub_main_00153200(obj->m_c, j);
                        ups = sub_main_00153154(obj->m_c, j);
                        sub_main_0014FB88(obj->m_c, j, sub_main_0015334C(obj->m_c, k));
                        sub_main_0014F530(obj->m_c, j, sub_main_00153200(obj->m_c, k));
                        sub_main_0014F3DC(obj->m_c, j, sub_main_00153154(obj->m_c, k));
                        sub_main_0014FB88(obj->m_c, k, move);
                        sub_main_0014F3DC(obj->m_c, k, ups);
                        sub_main_0014F530(obj->m_c, k, pp);
                    }
                    j = (u8)next;
                } while (j < 3U);
            }
        }
        i = (u8)(i + 1);
    } while (i < 3U);
}
