//@flags: O2
//! DllKawaigari:0x00040024 sub_DllKawaigari_00040024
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
static __forceinline void SetFlagBits(u8 *obj, const u32 *tbl, u32 n, u32 v) {
    u32 i = 0;
    do {
        u8 *p = sub_DllKawaigari_00000248(M2C_FIELD(M2C_FIELD(obj, u8 **, 0x38), void **, 0xC), tbl[i]);
        i++;
        p[0xB7] = (p[0xB7] & 0xFE) | v;
    } while (i < n);
}
#define ANIM M2C_FIELD(M2C_FIELD(obj, u8 **, 0x38), void **, 0xC)
#define MDL M2C_FIELD(obj, void **, 0x20)
static __forceinline u8 *Obj() { return M2C_FIELD(M2C_FIELD(data_DllKawaigari_0010CD64, u8 **, 0x48), u8 **, 0x2C); }
extern "C" s32 sub_DllKawaigari_00040024(void *, const s32 *arg) {
    u8 *obj = Obj();
    s8 flag = M2C_FIELD(obj, s8 *, 0xA4);
    if (arg[1] != 0) {
        if (flag == 0) {
            sub_DllKawaigari_00000278(MDL, ANIM, 0xC8, 1, 1);
            M2C_FIELD(obj, s8 *, 0xA4) = 1;
        }
    } else if (flag == 1) {
        sub_DllKawaigari_00000278(MDL, ANIM, 0xC9, 1, 1);
        M2C_FIELD(obj, s8 *, 0xA4) = 0;
    }
    return 0;
}
