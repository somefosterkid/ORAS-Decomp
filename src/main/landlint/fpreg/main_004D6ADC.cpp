//@flags: fpreg
//! 0x004D6ADC sub_main_004D6ADC
#include "types.h"
#include "Unk_main_vtable_005DEDE0.h"
#include "main/Unk_RailLinks004D6ADC.h"
#include "Unk_GroupLists_004416FC.h"

extern "C" const u8 data_00581C70[];
extern "C" const u8 data_00581C78[];
extern "C" const u8 data_00581C80[];
extern "C" u8 sub_main_003C8BB0(u32 dir, s32 turn);
extern "C" Unk_RailEntry004D6ADC *sub_main_004D6E84(Unk_main_vtable_005DEDE0 *self, u32 id);
extern "C" s32 sub_main_004D65EC(Unk_main_vtable_005DEDE0 *self, Unk_RailEntry004D6ADC *cur, Unk_RailEntry004D6ADC *next, Unk_RailProbe004D6ADC probe, f32 x);

static __forceinline u8 LookupFirst(u32 dir) {
    if (dir < 8) {
        return data_00581C78[dir];
    }
    sub_00126174(0, 0, 0);
    return 3;
}

static __forceinline u8 LookupSecond(u32 dir) {
    if (dir < 8) {
        return data_00581C80[dir];
    }
    sub_00126174(0, 0, 0);
    return 2;
}

static __forceinline u8 LookupThird(u32 dir) {
    if (dir < 8) {
        return data_00581C70[dir];
    }
    sub_00126174(0, 0, 0);
    return 1;
}

extern "C" Unk_RailEntry004D6ADC *sub_main_004D6ADC(Unk_main_vtable_005DEDE0 *self, const Unk_RailLinks004D6ADC *links, Unk_RailEntry004D6ADC *cur, u8 dir, Unk_RailProbe004D6ADC probe, f32 x) {
    u8 dirs[8];
    dirs[0] = dir;
    dirs[1] = LookupFirst(dir);
    dirs[2] = LookupSecond(dir);
    dirs[3] = LookupThird(dir);
    dirs[4] = sub_main_003C8BB0(dir, 1);
    dirs[5] = sub_main_003C8BB0(dir, -1);
    dirs[6] = sub_main_003C8BB0(dir, 3);
    dirs[7] = sub_main_003C8BB0(dir, -3);
    Unk_RailEntry004D6ADC *result = 0;
    for (u32 i = 0; i < 8; i++) {
        Unk_RailEntry004D6ADC *next = sub_main_004D6E84(self, links->m_8[dirs[i]]);
        if (next != 0 && next != cur) {
            if (sub_main_004D65EC(self, cur, next, probe, x)) {
                result = next;
                break;
            }
        }
    }
    return result;
}
