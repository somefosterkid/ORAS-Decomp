//@flags: fpreg
//! 0x003CBC80 sub_main_003CBC80
#include "gdata/main/glob_Unk_data_0058201C.h"
#include "main/sub_main_0019C2F8.h"
#include "main/sub_main_0019C300.h"

extern "C" s32 sub_main_003CBC80(s32 id, Unk_Rec56_0019C2E8 *rec, u16 *found, f32 height)
{
    if (sub_main_0019C300(rec) == 0) {
        s32 x = 0;
        s32 z = 0;
        sub_main_0019C2F8(rec, &x, &z);
        s32 lo = (s32)(height - 36.0f);
        s32 hi = (s32)(height + 36.0f);
        for (u32 i = 0;;) {
            Unk_data_0058201C *entry = &data_0058201C[i];
            if (!(entry->m_10 != id && entry->m_12 != id)) {
                if (entry->m_4 == x && entry->m_8 == z) {
                    if (entry->m_C >= lo && entry->m_C <= hi) {
                        if (found != 0) {
                            *found = entry->m_0;
                        }
                        return 1;
                    }
                }
            }
            i += 1;
            if (i >= 0x55) {
                if (found != 0) {
                    *found = -1;
                }
                return 0;
            }
        }
    }
    return 0;
}
