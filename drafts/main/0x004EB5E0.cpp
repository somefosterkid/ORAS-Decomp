//@flags: O2
//! 0x004EB5E0 sub_main_004EB5E0
#include "types.h"
#include "main/sub_main_0014EA9C.h"
extern "C" s32 sub_main_004EC120(void *, bool, void *, s32);
extern "C" s32 sub_main_004EB63C(void *, bool);
static __forceinline s32 Call1(void * a2, bool a1, void * a0) { return sub_main_004EC120(a0, a1, a2, 0); }
extern "C" s32 sub_main_004EB5E0(u8 *self, s32 kind)
{
    s32 h1 = kind;
    s32 h0 = 0;
    u8 *self_c = self;
    bool first;
    if (h1 != 0) {
        first = false;
    } else {
        first = true;
    }
    switch (h1) {
    case 0:
        return Call1(*(void **)(self_c + 0xc), first, (*(void **)(self_c + 4)));
    case 1:
        return sub_main_004EB63C(*(void **)(self_c + 4), false);
    }
    sub_main_0014EA9C(0, h0, 0);
    return 0;
}
