//@flags: fpreg
//! main:0x003CD5B0 sub_main_003CD5B0
#include "types.h"
#include "main/Unk_batch_004D3964.h"
#include "DllField/PositionRequest.h"
#include "Unk_GroupLists_004416FC.h"
#include "proto/sub_main_0019C2D8.h"

extern "C" s32 sub_main_003CD5B0(Unk_004D9304_Entry *entry, PositionRequest *positionRequest) {
    f32 v[3];
    Unk_004D9304_Pos *p;
    s32 x;
    s32 z;
    if (entry == 0) {
        sub_00126174(0, 0, 0);
    }
    if (entry->m_6 != 1) {
        p = &entry->m_8;
        sub_main_0019C2D8(positionRequest, v);
        x = (s32) v[0];
        s32 y = (s32) v[1];
        z = (s32) v[2];
        if (p->m_6 == 0) {
            sub_00126174(0, 0, 0);
        }
        if (p->m_8 == 0) {
            sub_00126174(0, 0, 0);
        }
        s32 rhs = x;  // needed for the match
        if (((s32) (p->m_0 - 9) <= rhs) && (x < (s32) (p->m_0 + ((p->m_6 * 0x12) - 9)))) {
            s32 y_in1 = y;  // needed for the match
            if ((y >= (s32) (p->m_2 - 0x24)) && ((s32) (p->m_2 + 0x24) >= y_in1)) {
                if (z >= (s32) (p->m_4 - 9) && z < (s32) ((p->m_8 * 0x12) - 9 + p->m_4)) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
