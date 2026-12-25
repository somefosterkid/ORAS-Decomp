//@flags: O2
//! 0x0033DB04 sub_main_0033DB04
#include "types.h"
#include "main/sub_main_0033D8E0.h"

static void sub_main_0033DB40_body(void *self, void *heap, u32 idx, f32 alpha, s32 x, s32 width) {
    void *target = 0;
    sub_main_0033D8E0(self, heap, idx, target, x, width, 0xf0, 0.0f, 0.0f, 0.0f, alpha);
}
extern "C" void sub_main_0033DB04(void *self, void *heap, u32 idx, f32 alpha) {
    sub_main_0033DB40_body(self, heap, idx, alpha, 0, 320);
}

//! 0x0033DB40 sub_main_0033DB40
extern "C" void sub_main_0033DB40(void *self, void *heap, u32 idx, f32 alpha) {
    sub_main_0033DB40_body(self, heap, idx, alpha, 0, 400);
}
