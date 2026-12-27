//@flags: fpreg
//~ 0x001EA40C sub_main_001EA40C
#include "types.h"
#include "main/Unk_main_ArcCheckTypes.h"
#include "main/Unk_Record_001EB164.h"
#include "main/sub_main_001EA40C.h"
#include "main/sub_main_001EA688.h"
#include "main/sub_main_0036D55C.h"
#include "proto/sub_main_0033A2A8.h"

extern "C" s32 sub_main_001EA40C(Unk_main_ExtArc *arc, void *a1, s32 a2, s32 index, void *a4, s32 a5) {
    sub_main_001EA688(arc, arc->m_10, a2, index);
    if (a5 == 0) {
        if (a2 >= 5) {
            sub_main_0011F074(0, 0, 0);
        }
        a5 = data_00581B58.m_entries[a2].m_8;
    }
    s32 result = sub_main_0036D55C(arc->m_00, a1, 0xF, arc->m_10, a4, a5);
    if (result != 0) {
        sub_00126174(3, data_00581BCC);
        sub_main_0033A2A8(2);
        arc->m_42C = 1;
    }
    return result;
}
