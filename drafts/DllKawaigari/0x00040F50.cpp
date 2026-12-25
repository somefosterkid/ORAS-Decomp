//@flags: fpreg
//! DllKawaigari:0x00040F50 sub_DllKawaigari_00040F50
#include "types.h"
extern "C" u8 *sub_DllKawaigari_00000248(void *, u32);
extern "C" void sub_DllKawaigari_00000278(void *, void *, int, int, int);
extern "C" s32 sub_DllKawaigari_00000288(void *, void *, int);
extern "C" s32 sub_DllKawaigari_00000C28(void *, void *, int);
extern u8 data_DllKawaigari_0010CD64[];
extern u32 data_DllKawaigari_000E1278[];
extern u32 data_000E1290[];
extern u32 data_DllKawaigari_000E1290[];
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
static __forceinline void SetBit(u8 *obj, u32 id, u32 v) {
    u8 *p = sub_DllKawaigari_00000248(M2C_FIELD(M2C_FIELD(obj, u8 **, 0x38), void **, 0xC), id);
    p[0xB7] = (p[0xB7] & 0xFE) | v;
}
static __forceinline void SetFlagBits(u8 *obj, const u32 *tbl, u32 n, u32 v) {
    for (u32 i = 0; i < n; i++) {
        SetBit(obj, tbl[i], v);
    }
}
#define ANIM M2C_FIELD(M2C_FIELD(obj, u8 **, 0x38), void **, 0xC)
#define MDL M2C_FIELD(obj, void **, 0x20)
static __forceinline s32 Body(u8 *obj) {
    if (sub_DllKawaigari_00000C28(MDL, ANIM, 0x1F) == 0) {
        return 1;
    }
    sub_DllKawaigari_00000288(MDL, ANIM, 0x1F);
    SetFlagBits(obj, data_DllKawaigari_000E1290, 4, 0);
    return 0;
}
extern "C" s32 sub_DllKawaigari_00040F50(void) {
    return Body(M2C_FIELD(M2C_FIELD(data_DllKawaigari_0010CD64, u8 **, 0x48), u8 **, 0x2C));
}
