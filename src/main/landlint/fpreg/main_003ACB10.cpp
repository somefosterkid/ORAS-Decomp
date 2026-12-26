//@flags: fpreg
//! 0x003ACB10 sub_main_003ACB10
#include "types.h"
#include "Unk_main_TimeSpan.h"
#include "main/Unk_sub_003ACAE0_Arg0.h"
#include "main/sub_main_00133218.h"

extern s32 data_005A4320;
extern s32 data_005A4326;
extern s32 data_00616EA4;
extern s32 data_006172D4;

extern "C" s32 sub_main_002DE020(void *a, void *b, s32 c);
extern "C" s32 sub_main_002C6000(void *a, void *b);

extern "C" void sub_main_003ACB10(Unk_sub_003ACAE0_Arg0 *value) {
    s32 r;
    s32 last;
    s32 count;
    u32 flags;

    r = sub_main_002DE020(&data_00616EA4, &data_005A4320, 0);
    flags = value->m_30;
    if (r == 0xF9605002) {
        flags |= 1;
        value->m_30 = flags;
    }
    if (flags == 0) {
        for (;;) {
            if (r != 0xC9405001) {
                break;
            }
            sub_main_00133218(Unk_main_TimeSpan::Nanoseconds(100000000));
            r = sub_main_002DE020(&data_00616EA4, &data_005A4320, 0);
        }
    }

    last = sub_main_002C6000(&data_006172D4, &data_005A4326);
    count = 0;
    if (last != 0) {
        return;
    }
    for (;;) {
        sub_main_00133218(Unk_main_TimeSpan::Nanoseconds(1000000));
        last = sub_main_002C6000(&data_006172D4, &data_005A4326);
        count++;
        if (count >= 0x3E8) {
            break;
        }
        if (last != 0) {
            return;
        }
    }
    if (last == 0) {
        value->m_30 |= 0x80000;
    }
}
