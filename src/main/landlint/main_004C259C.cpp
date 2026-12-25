//! 0x004C259C _Z12sub_004C259CPvS_jPKvPKf
#include "types.h"

extern bool sub_004C25B0(void* op, void* dst, const void* src, s32 count, f32 weight);

// blends one two-component result into another
bool sub_004C259C(void* op, void* dst, u32, const void* src, const f32* weight) {
    return sub_004C25B0(op, dst, src, 2, *weight);
}
