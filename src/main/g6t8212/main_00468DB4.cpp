//@flags: fpreg
//! 0x00468DB4 sub_main_00468DB4
#include "types.h"
#include "main/Unk_main_00468DB4_Rec.h"
#include "main/sub_main_001C9C90.h"

static __forceinline void Outline(s32 &count, Unk_main_00468DB4_Rec *rec)
{
        rec->m_0 = 0;
        rec->m_8 = 0;
        rec->m_C = 0;
        count += 1;
        rec->m_10 = 0;
        rec->m_14 = 0;
}

extern "C" Unk_main_00468DB4_Rec *sub_main_00468DB4(Unk_main_00468DB4_Rec *rec2) {
    s32 count;
    Unk_main_00468DB4_Rec *rec;

    count = 0;
    do {
        rec = rec2 + count;
        if (rec->m_4 != 0) {
            sub_main_001C9C90(rec->m_4, count * 3);
            rec->m_4 = 0;
        }
        Outline(count, rec);
    } while (count < 0x10);
    return rec2;
}
