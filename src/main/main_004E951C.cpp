//@flags: fpregO2
//! main:0x004E951C sub_main_004E951C
#include "types.h"
#include "proto/sub_main_0011F074.h"
#include "main/Unk_main_004E951C.h"

extern "C" s32 sub_main_004E951C(Unk_main_004E951C_Table **table, s32 value, u32 value2, Unk_main_004E951C_Entry *entry2) {
  s32 value3 = value;  // needed for the match
  u32 count2 = value2;  // needed for the match
    if (*table == 0) {
        sub_main_0011F074(0, 0, 0);
    }
    u32 count = 0;
    for (u32 i = 0; i < 0x1C; i++) {
        Unk_main_004E951C_Entry *entry = &(*table)->m_4[i];
        if (entry->m_0 == value3) {
            if (count < count2) {
                count++;
                continue;
            }
            s32 *dst = (s32 *)entry2;
            s32 *src = (s32 *)entry;
            dst[0] = src[0];
            dst[1] = src[1];
            dst[2] = src[2];
            return 1;
        }
    }
    return 0;
}
