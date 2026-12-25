//@flags: fpreg
//! DllPokeList:0x0000F438 sub_DllPokeList_0000F438
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
/*
 * This header contains macros emitted by m2c in "valid syntax" mode,
 * which can be enabled by passing `--valid-syntax` on the command line.
 *
 * In this mode, unhandled types and expressions are emitted as macros so
 * that the output is compilable without human intervention.
 */




/* Unknown types */
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

/* Bitwise (reinterpret) cast */
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

/* Unaligned reads */
#define M2C_LWL(expr) (expr)
#define M2C_FIRST3BYTES(expr) (expr)
#define M2C_UNALIGNED32(expr) (expr)

/* Unhandled instructions */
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

/* Carry/overflow bits from partially-implemented instructions */
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)

/* Memcpy patterns */
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy

/* Sh2 control register loads/stores */
#define M2C_LOAD_SR() (0)
#define M2C_LOAD_GBR() (0)
#define M2C_LOAD_VBR() (0)
#define M2C_STORE_SR(a)
#define M2C_STORE_GBR(a)
#define M2C_STORE_VBR(a)

#define M2C_CMP_STR(a, b) (0)
#define M2C_TAS_B(a) (0)


extern "C" s32 sub_DllPokeList_000001AC(u32 size, void* heap);
extern "C" s32 sub_DllPokeList_00000264(u32 a, u32 b, u32 c);
extern "C" u8 *sub_DllPokeList_0000662C(s32, s32);



extern s32 data_DllPokeList_00011000;
extern s32 data_DllPokeList_00011310;
extern s32 data_DllPokeList_00011328;
extern s32 data_DllPokeList_00011338;
extern s32 data_DllPokeList_00011340;
extern s32 data_DllPokeList_000129D4;
extern s32 data_DllPokeList_00012A2C;
extern s32 data_DllPokeList_00012A58;
extern s32 data_DllPokeList_00012A84;
extern s32 data_DllPokeList_00012AB0;
extern s32 data_DllPokeList_00012ADC;

extern "C" void sub_DllPokeList_0000F438(void *arg1, u8 *arg2) {
    s32 temp_r0_10;
    s32 temp_r0_12;
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 temp_r0_6;
    s32 temp_r0_8;
    s32 var_r1;
    s32 var_r2;
    u8 temp_r0;
    u8 *temp_r0_11;
    u8 *temp_r0_13;
    u8 *temp_r0_3;
    u8 *temp_r0_5;
    u8 *temp_r0_7;
    u8 *temp_r0_9;
    u8 *var_r3;
    int kHeld0 = 0;
    temp_r0 = M2C_FIELD(arg2, u8 *, 0);
    switch (temp_r0) {
    default:
        sub_DllPokeList_00000264(kHeld0, kHeld0, kHeld0);
    case 0:
    case 6:
        temp_r0_2 = sub_DllPokeList_000001AC(0x60, arg1);
        if (temp_r0_2 == kHeld0) {
            return;
        }
        temp_r0_3 = sub_DllPokeList_0000662C(temp_r0_2, M2C_FIELD(arg2, s32 *, 0x50));
        M2C_FIELD(temp_r0_3, s32 **, 0) = &data_DllPokeList_00012A58;
        M2C_FIELD(temp_r0_3, s8 *, 0x36) = kHeld0;
        return;
    case 1:
        temp_r0_4 = sub_DllPokeList_000001AC(0x48, arg1);
        if (temp_r0_4 == kHeld0) {
            return;
        }
        temp_r0_5 = sub_DllPokeList_0000662C(temp_r0_4, M2C_FIELD(arg2, s32 *, 0x50));
        M2C_FIELD(temp_r0_5, s32 **, 0) = &data_DllPokeList_000129D4;
        M2C_FIELD(temp_r0_5, s8 *, 0x36) = kHeld0;
        M2C_FIELD(temp_r0_5, s32 *, 0x38) = kHeld0;
        return;
    case 2:
        temp_r0_6 = sub_DllPokeList_000001AC(0x44, arg1);
        if (temp_r0_6 == kHeld0) {
            return;
        }
        temp_r0_7 = sub_DllPokeList_0000662C(temp_r0_6, M2C_FIELD(arg2, s32 *, 0x50));
        {
            s32 * *at = &M2C_FIELD(temp_r0_7, s32 **, 0);
            *at = &data_DllPokeList_00012A84;
        }
        M2C_FIELD(temp_r0_7, s8 *, 0x36) = kHeld0;
        M2C_FIELD(temp_r0_7, s32 *, 0x38) = (s32) M2C_FIELD(&data_DllPokeList_00011000, s32 *, 0x320);
        M2C_FIELD(temp_r0_7, s32 *, 0x3C) = (s32) M2C_FIELD(&data_DllPokeList_00011000, s32 *, 0x324);
        M2C_FIELD((temp_r0_7 + 0x3C), s32 *, 4) = kHeld0;
        return;
    case 3:
        temp_r0_8 = sub_DllPokeList_000001AC(0x44, arg1);
        if (temp_r0_8 == kHeld0) {
            return;
        }
        temp_r0_9 = sub_DllPokeList_0000662C(temp_r0_8, M2C_FIELD(arg2, s32 *, 0x50));
        s32 first1 = (s32) M2C_FIELD(&data_DllPokeList_00011338, s32 *, 0);
        s32 first2 = (s32) M2C_FIELD(&data_DllPokeList_00011338, s32 *, 4);
        M2C_FIELD(temp_r0_9, s32 **, 0) = &data_DllPokeList_00012AB0;
        M2C_FIELD(temp_r0_9, s8 *, 0x36) = kHeld0;
        M2C_FIELD(temp_r0_9, s32 *, 0x38) = first1;
        M2C_FIELD(((u8 *) (temp_r0_9 + 0x38)), s32 *, 4) = first2;
        M2C_FIELD(((u8 *) (temp_r0_9 + 0x38)), s32 *, 8) = kHeld0;
        return;
    case 4:
        temp_r0_10 = sub_DllPokeList_000001AC(0x4C, arg1);
        if (temp_r0_10 == kHeld0) {
            return;
        }
        temp_r0_11 = sub_DllPokeList_0000662C(temp_r0_10, M2C_FIELD(arg2, s32 *, 0x50));
        M2C_FIELD(temp_r0_11, s32 **, 0) = &data_DllPokeList_00012A2C;
        s8 const &c0 = kHeld0;
        M2C_FIELD(temp_r0_11, s8 *, 0x36) = c0;
        {
            s32 ahead = M2C_FIELD(&data_DllPokeList_00011328, s32 *, 4);
            M2C_FIELD(temp_r0_11, s32 *, 0x38) = (s32) M2C_FIELD(&data_DllPokeList_00011328, s32 *, 0);
            M2C_FIELD((temp_r0_11 + 0x38), s32 *, 4) = (s32) ahead;
        }
        var_r3 = temp_r0_11 + 0x30;
        var_r2 = M2C_FIELD(((s32 *)((u8 *)(&data_DllPokeList_00011310) + 0x30)), s32 *, 4);
        var_r1 = M2C_FIELD(&data_DllPokeList_00011310, s32 *, 0x30);
        break;
    case 5:
        temp_r0_12 = sub_DllPokeList_000001AC(0x44, arg1);
        if (temp_r0_12 == kHeld0) {
            return;
        }
        temp_r0_13 = sub_DllPokeList_0000662C(temp_r0_12, M2C_FIELD(arg2, s32 *, 0x50));
        var_r3 = temp_r0_13 + 0x38;
        M2C_FIELD(temp_r0_13, s32 **, 0) = &data_DllPokeList_00012ADC;
        M2C_FIELD(temp_r0_13, s8 *, 0x36) = kHeld0;
        var_r1 = M2C_FIELD(&data_DllPokeList_00011340, s32 *, 0);
        var_r2 = M2C_FIELD(&data_DllPokeList_00011340, s32 *, 4);
        break;
    }
    M2C_FIELD(var_r3, s32 *, 0) = var_r1;
    M2C_FIELD(var_r3, s32 *, 4) = var_r2;
    M2C_FIELD(var_r3, s32 *, 8) = kHeld0;
    return;
}
