// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_0046E920.cpp
// file: src/main/unsorted/sub_0046E920__0x0046E920.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
typedef unsigned long long u64;
typedef long long s64;

//! 0x0046E920 sub_0046E920
extern "C" void sub_0014EA9C(u32, u32, u32);
extern "C" u32 sub_00153310(void* member);
extern "C" void sub_003B4458(void* member, u32 form);
extern "C" void sub_003B30B0(void* member, u32 value);
extern "C" void sub_003B2F34(void* member, u32 value);
static void Change(void* member, u32 form) {
    if (sub_00153310(member) == 0x2D0) {
        if (form >= 2) {
            sub_0014EA9C(0, 0, 0);
            sub_003B4458(member, 0);
        } else {
            sub_003B4458(member, form);
            if (form != 0) {
                sub_003B30B0(member, 3);
                return;
            }
        }
        sub_003B2F34(member, 0);
        sub_003B30B0(member, 0);
    }
}

extern "C" void sub_0046E920(void* member, u32 form) {
    Change(member, form);
}
