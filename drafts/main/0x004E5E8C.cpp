//! 0x004E5E8C sub_main_004E5E8C
#include "types.h"
#include "Unk_Rec8_0040F174.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

extern "C" s32 sub_main_0040F0DC(s64 *);
extern "C" s32 sub_main_0040F174(s64 *);


extern "C" s32 sub_main_004E5E8C(s64 *arg0) {
    s64 first;
    s64 second;

    sub_main_0040F174(&first);
    if (*arg0 < first) {
        return 1;
    }
    sub_main_0040F0DC(&second);
    if (second >= *arg0) {
        return 0;
    }
    return 1;
}
