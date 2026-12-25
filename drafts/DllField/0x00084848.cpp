//@flags: fpreg
//! DllField:0x00084848 sub_DllField_00084848
#include "types.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" s32 sub_DllField_00001F48(s32, s32);
static __forceinline u8 *At(u8 *t, s32 i) {
    if (i < M2C_FIELD(t, u8 *, 0x48)) {
        return M2C_FIELD(t, u8 **, 0x40) + i * M2C_FIELD(t, u16 *, 0x4C);
    }
    return M2C_FIELD(t, u8 **, 0x40);
}
static __forceinline s32 Count(u8 *t) { return M2C_FIELD(t, u8 *, 0x48); }
static __forceinline u8 *Find(u8 *t, s32 key) {
    u8 *const &found = 0;
    for (s32 i = 1; i < Count(t); i++) {
        u8 *e = At(t, i);
        if (sub_DllField_00001F48(key, M2C_FIELD(e, s32 *, 0xC0)) == 0) {
            return e;
        }
    }
    return found;
}
extern "C" u8 *sub_DllField_00084848(u8 *self, s32 key) {
    if (M2C_FIELD(self, u8 *, 0x1B0) == 0 || M2C_FIELD(self, s32 *, 0x220) == 0) {
        return Find(self, key);
    }
    return Find(M2C_FIELD(self, u8 **, 0x1AC), key);
}
