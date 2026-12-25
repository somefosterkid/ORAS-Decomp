//@flags: fpreg
//! DllTrainerCase:0x000022B0 sub_DllTrainerCase_000022B0
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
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
#define M2C_BITWISE(type, expr) ((type)(expr))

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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" s32 sub_DllTrainerCase_000001B8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllTrainerCase_00000238(u8 *, int);
extern "C" void *sub_DllTrainerCase_00000258(...);
extern "C" s32 sub_DllTrainerCase_00000260(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllTrainerCase_000002C8(s32, int, int, int, s32);
extern "C" u8 **sub_DllTrainerCase_000002E0(...);
extern "C" s32 sub_DllTrainerCase_00000340(...);
extern "C" s32 sub_DllTrainerCase_00000478(...);
extern "C" s32 sub_DllTrainerCase_00000480(u8 **, u8 *);
extern "C" s32 sub_DllTrainerCase_00000488(int, int, int, s32);
extern "C" s32 sub_DllTrainerCase_00002054(u8 *, int);











extern s32 data_DllTrainerCase_00004028;
extern s32 data_DllTrainerCase_00004048;

extern "C" void sub_DllTrainerCase_000022B0(u8 *arg0, u32 arg1, s32 arg2) {
    s32 var_r5;
    s32 var_r5_2;
    u32 temp_r7;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    s32 *temp_r0;

    if (arg1 >= 8U) {
        sub_DllTrainerCase_000001B8(0, 0, 0);
    }
    temp_r7 = M2C_FIELD(arg0, u32 *, 0xA4);
    M2C_FIELD(arg0, u32 *, 0xA4) = arg1;
    sub_DllTrainerCase_00000478(M2C_FIELD(arg0, s32 *, 0xA0), sub_DllTrainerCase_00000238(arg0, 1), *((s32 *)((u8 *)(&data_DllTrainerCase_00004028) + (arg1 * 4))));
    temp_r0 = (s32 *)((u8 *)(&data_DllTrainerCase_00004048) + (arg1 * 0x24));
    if ((u32) M2C_FIELD(arg0, u32 *, 0xA8) > arg1) {
        var_r5 = M2C_FIELD(temp_r0, s32 *, 0x10);
    } else {
        var_r5 = M2C_FIELD(temp_r0, s32 *, 0x14);
    }
    sub_DllTrainerCase_00002054(arg0, 2);
    sub_DllTrainerCase_00000340(sub_DllTrainerCase_00000258(arg0), 0, 0x199, var_r5, M2C_FIELD(arg0, s32 *, 0x74));
    var_r5_2 = 0;
    do {
        sub_DllTrainerCase_00000260(sub_DllTrainerCase_00000258(arg0), 0, *((s32 *)((u8 *)(&data_DllTrainerCase_00004048) + (var_r5_2 * 0x24))), 0);
        temp_r0_2 = sub_DllTrainerCase_000002E0(M2C_FIELD(arg0, s32 *, 0x78), M2C_FIELD(((s32 *)((u8 *)(&data_DllTrainerCase_00004048) + (var_r5_2 * 0x24))), s32 *, 0xC));
        if (temp_r0_2 != 0) {
            M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, s32), 0x48)(temp_r0_2, 0);
        }
        var_r5_2 += 1;
    } while (var_r5_2 < 8);
    sub_DllTrainerCase_00000260(sub_DllTrainerCase_00000258(arg0), 0, *((s32 *)((u8 *)(&data_DllTrainerCase_00004048) + (M2C_FIELD(arg0, u32 *, 0xA4) * 0x24))), 1);
    if ((u32) M2C_FIELD(arg0, u32 *, 0xA8) > (u32) M2C_FIELD(arg0, u32 *, 0xA4)) {
        sub_DllTrainerCase_00000260(sub_DllTrainerCase_00000258(arg0), 0, M2C_FIELD(((s32 *)((u8 *)(&data_DllTrainerCase_00004048) + (M2C_FIELD(arg0, u32 *, 0xA4) * 0x24))), s32 *, 8), 1);
        if ((arg2 == 0) && (M2C_FIELD(arg0, u32 *, 0xA4) == temp_r7)) {

        } else {
            sub_DllTrainerCase_000002C8(M2C_FIELD(arg0, s32 *, 0x5C), 0, 1, 1, 1);
        }
        temp_r0_3 = sub_DllTrainerCase_000002E0(M2C_FIELD(arg0, s32 *, 0x78), M2C_FIELD(((s32 *)((u8 *)(&data_DllTrainerCase_00004048) + (M2C_FIELD(arg0, u32 *, 0xA4) * 0x24))), s32 *, 0xC));
        if (temp_r0_3 != 0) {
            M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, s32), 0x48)(temp_r0_3, 1);
        }
        if ((arg2 == 0) && (M2C_FIELD(arg0, u32 *, 0xA4) == temp_r7)) {

        } else {
            M2C_FIELD(arg0, f32 *, 0x180) = 0.0f;
            M2C_FIELD(arg0, f32 *, 0x184) = 0.0f;
            M2C_FIELD(arg0, f32 *, 0x188) = 0.0f;
        }
        if (temp_r0_3 != 0) {
            sub_DllTrainerCase_00000480(temp_r0_3, arg0 + 0x180);
        }
        M2C_FIELD(arg0, s8 *, 0x195) = 1;
        sub_DllTrainerCase_00000260(sub_DllTrainerCase_00000258(arg0), 0, M2C_FIELD(((s32 *)((u8 *)(&data_DllTrainerCase_00004048) + (M2C_FIELD(arg0, u32 *, 0xA4) * 0x24))), s32 *, 4), 0);
    } else {
        sub_DllTrainerCase_00000260(sub_DllTrainerCase_00000258(arg0), 0, M2C_FIELD(((s32 *)((u8 *)(&data_DllTrainerCase_00004048) + (M2C_FIELD(arg0, u32 *, 0xA4) * 0x24))), s32 *, 8), 0);
        temp_r0_4 = sub_DllTrainerCase_000002E0(M2C_FIELD(arg0, s32 *, 0x78), M2C_FIELD(((s32 *)((u8 *)(&data_DllTrainerCase_00004048) + (M2C_FIELD(arg0, u32 *, 0xA4) * 0x24))), s32 *, 0xC));
        if (temp_r0_4 != 0) {
            M2C_FIELD(*temp_r0_4, s32 (**)(u8 **, s32), 0x48)(temp_r0_4, 0);
        }
        sub_DllTrainerCase_00000260(sub_DllTrainerCase_00000258(arg0), 0, M2C_FIELD(((s32 *)((u8 *)(&data_DllTrainerCase_00004048) + (M2C_FIELD(arg0, u32 *, 0xA4) * 0x24))), s32 *, 4), 1);
        M2C_FIELD(arg0, s8 *, 0x195) = 0;
    }
    if ((arg2 == 0) && (M2C_FIELD(arg0, u32 *, 0xA4) == temp_r7)) {
        return;
    }
    sub_DllTrainerCase_00000488(0x60004, 0, -1, 0);
}
