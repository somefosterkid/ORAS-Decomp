//! DllField:0x00053BDC sub_DllField_00053BDC
#include "types.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;








#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))


template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))


#define M2C_LWL(expr) (expr)
#define M2C_FIRST3BYTES(expr) (expr)
#define M2C_UNALIGNED32(expr) (expr)


#define M2C_ERROR(desc) (0)
#define M2C_TRAP_IF(cond) (0)
#define M2C_BREAK() (0)
#define M2C_SYNC() (0)
#define M2C_DCACHE_CLEAN(addr) (0)
#define M2C_DCACHE_INVALIDATE(addr) (0)
#define M2C_DCACHE_CLEAN_INVALIDATE(addr) (0)
#define M2C_DCACHE_BLOCK_SETZERO(addr) (0)
#define M2C_DCACHE_BLOCK_SETZERO_LOCKED(addr) (0)
#define M2C_ICACHE_INVALIDATE(addr) (0)
#define M2C_PREFETCH(addr) (0)
#define M2C_PREFETCH_STORE(addr) (0)

#define GLUE_F64(a, b) (0.0)
#define MULT_HI(a, b) ((s32) (((s64) (s32) (a) * (s32) (b)) >> 32))
#define MULTU_HI(a, b) ((u32) (((u64) (u32) (a) * (u32) (b)) >> 32))
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) ((u32) __clz((u32) (x)))
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) M2C_ror((u32) (x), (u32) (shift))
#define ARM_RRX(x, carry) ((u32) (((u32) (x) >> 1) | ((u32) (carry) << 31)))
#define BSWAP32(x) ((u32) __rev((u32) (x)))
#define BSWAP16(x) ((s16) M2C_rev16((u32) (x)))
#define BSWAP16X2(x) M2C_rev16((u32) (x))


#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)


#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy


#define M2C_LOAD_SR() (0)
#define M2C_LOAD_GBR() (0)
#define M2C_LOAD_VBR() (0)
#define M2C_STORE_SR(a)
#define M2C_STORE_GBR(a)
#define M2C_STORE_VBR(a)

#define M2C_CMP_STR(a, b) (0)
#define M2C_TAS_B(a) (0)


extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00000520(u8 *, int);
extern "C" u32 sub_DllField_00000B28(...);
extern "C" u8 *sub_DllField_00001048(void);
extern "C" s32 sub_DllField_000010A8(s32, u32);
extern "C" u8 *sub_DllField_00002AA8(int, int);
extern "C" s32 sub_DllField_00002AB0(u8 *, s32, u8 *, s32 *, s32);
extern "C" s32 sub_DllField_00002AB8(u8 *, u32, u32, u32, u32);
extern "C" s32 sub_DllField_00002AC0(u8 *, int);
extern "C" u8 *sub_DllField_0007E840(s32);
extern "C" s8 sub_DllField_0007EF00(...);











extern s32 sub_DllField_000966F4;
extern s32 sub_DllField_00097290;

extern "C" s32 sub_DllField_00053BDC(void *unused, u8 *arg1) {
    u32 temp_r8;
    s32 temp_sl;
    s32 var_fp;
    s8 temp_r0_2;
    s8 temp_r0_3;
    s8 var_r0;
    u32 temp_r6;
    u32 var_r5;
    u32 var_r5_2;
    u8 *temp_r0;
    u8 *temp_r0_4;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r7;
    u8 *temp_r8_2;
    { u32 rc = M2C_FIELD(arg1, u32 *, 0xC); temp_r8 = rc; }
    { u32 rc = M2C_FIELD(arg1, u32 *, 4); temp_r6 = rc; }
    { s32 rc = M2C_FIELD((arg1 + 4), s32 *, 4); temp_sl = rc; }
    if (!(M2C_FIELD(arg1, s32 *, 0x10) == 0)) {
        var_fp = 1;
    } else {
        var_fp = 0;
    }
    { u8 * rc = M2C_FIELD(sub_DllField_00001048(), u8 **, 0xC); temp_r7 = rc; }
    temp_r0 = sub_DllField_00002AA8(8, 0x54);
    sub_DllField_00000520(temp_r0, 0x54);
    M2C_FIELD(temp_r0, s32 *, 4) = (s32) M2C_FIELD(M2C_FIELD(temp_r7, u8 **, 0x1C), s32 *, 0x14);
    switch (temp_r6) {
        case 0:
        M2C_FIELD(temp_r0, s8 *, 0) = 0;
        break;
        case 1:
        var_r0 = 2;
        M2C_FIELD(temp_r0, s8 *, 0) = var_r0;
        break;
        case 2:
        var_r5 = 0;
        M2C_FIELD(temp_r0, s8 *, 0) = 4;
        if (!IsIndexValid(var_r5, sub_DllField_00000B28())) break;
        do {
            { s32 *g_4 = &M2C_FIELD(temp_r0, s32 *, 4); temp_r0_2 = sub_DllField_0007EF00(sub_DllField_000010A8((*g_4), var_r5), temp_r8, 0U);
            temp_r1 = temp_r0 + var_r5;
            var_r5 += 1;
            M2C_FIELD(temp_r1, s8 *, 0x38) = temp_r0_2; }
        } while (sub_DllField_00000B28(M2C_FIELD(temp_r0, s32 *, 4)) > var_r5);
        break;
        case 5:
        temp_r8 = (u16) temp_r8;
        var_r5_2 = 0;
        M2C_FIELD(temp_r0, s8 *, 0) = 4;
        if (!IsIndexValid(var_r5_2, sub_DllField_00000B28())) break;
        do {
            temp_r0_3 = sub_DllField_0007EF00(sub_DllField_000010A8(M2C_FIELD(temp_r0, s32 *, 4), var_r5_2), 4, temp_r8);
            temp_r1_2 = temp_r0 + var_r5_2;
            var_r5_2 += 1;
            M2C_FIELD(temp_r1_2, s8 *, 0x38) = temp_r0_3;
        } while (sub_DllField_00000B28(M2C_FIELD(temp_r0, s32 *, 4)) > var_r5_2);
        break;
        case 3:
        var_r0 = 3;
        M2C_FIELD(temp_r0, s8 *, 0) = var_r0;
        break;
        case 4:
        M2C_FIELD(temp_r0, s8 *, 0) = 1;
        M2C_FIELD(temp_r0, s8 *, 0x24) = 1;
        M2C_FIELD(temp_r0, s8 *, 0x25) = 1;
        M2C_FIELD(temp_r0, s8 *, 0x27) = 1;
        break;
        default:
        sub_DllField_00000330(0, 0, 0);
        break;
    }
    temp_r8_2 = sub_DllField_00002AA8(8, 0xC);
    temp_r0_4 = sub_DllField_0007E840(M2C_FIELD(temp_r7, s32 *, 0x18));
    if (!(temp_r6 == 4)) {
        sub_DllField_00002AB0(temp_r0_4, 0, temp_r8_2, &sub_DllField_000966F4, 0);
    } else {
        sub_DllField_00002AB0(temp_r0_4, 0, temp_r8_2, &sub_DllField_00097290, 0);
    }
    M2C_FIELD(temp_r0_4, u8 **, 0x28) = temp_r0;
    M2C_FIELD(temp_r0_4, u8 **, 0x3C) = temp_r0;
    sub_DllField_00002AB8(temp_r0_4, (u16) temp_sl, 0, 0, 0);
    if (!(var_fp != 0)) {
        sub_DllField_00002AC0(temp_r0_4, 4);
    }
    return 0;
}
