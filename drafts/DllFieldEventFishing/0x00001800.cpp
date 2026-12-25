//! DllFieldEventFishing:0x00001800 sub_DllFieldEventFishing_00001800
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

#define GLUE_F64(a, b) (0.0)
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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


extern "C" s32 sub_DllFieldEventFishing_000001B0(s32 *, s32, u8 *);
extern "C" s32 sub_DllFieldEventFishing_000001C0(s32);
extern "C" s32 sub_DllFieldEventFishing_000001C8(...);
extern "C" s32 sub_DllFieldEventFishing_00000238(...);
extern "C" s32 sub_DllFieldEventFishing_00000268(...);
extern "C" s32 sub_DllFieldEventFishing_00000360(s32, int, int);
extern "C" s32 sub_DllFieldEventFishing_00000380(...);
extern "C" s32 sub_DllFieldEventFishing_00000B14(u8 *);








extern s32 data_DllFieldEventFishing_0000214C;
extern s32 data_DllFieldEventFishing_00002154;

extern "C" s32 sub_DllFieldEventFishing_00001800(u8 *arg0) {
    u8 *arg0_s = arg0;
    s32 sp4;
    s32 sp8[14];
    s32 var_r5;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    temp_r1 = M2C_FIELD(arg0, s32 *, 0xD0) - 1;
    M2C_FIELD(arg0_s, s32 *, 0xD0) = temp_r1;
    if (temp_r1 <= 0) {
        temp_r0 = M2C_FIELD(arg0_s, s32 *, 0xE0);
        u8 * arg0_s_c = arg0_s;
        var_r5 = 5;
        switch (temp_r0) {
            /* irregular */
        case 0:
            break;
        case 1:
            var_r5 = 6;
            break;
        case 2:
            var_r5 = 7;
            break;
        }
        u8 * c25_0 = M2C_FIELD(arg0_s_c, u8 **, 0x2C);
        u8 *ptr0 = M2C_FIELD(c25_0, u8 **, 0x10C);
        sub_DllFieldEventFishing_000001B0(&sp8[0], M2C_FIELD(ptr0, s32 *, 0x7C), ptr0);
        sub_DllFieldEventFishing_000001C8(M2C_FIELD(arg0_s_c, s32 *, 0x3C), sub_DllFieldEventFishing_000001C0(M2C_FIELD(arg0_s_c, s32 *, 0x3C)), &sp8[0], 2);
        sub_DllFieldEventFishing_00000268(M2C_FIELD(arg0_s_c, s32 *, 0x3C), &sp8[0], &sp4);
        s32 fifth = sub_DllFieldEventFishing_00000B14(arg0_s_c);
        { u8 * c30_0 = M2C_FIELD(arg0_s_c, u8 **, 0x2C); temp_r0_2 = sub_DllFieldEventFishing_00000380(M2C_FIELD(c30_0, s32 *, 0x104), M2C_FIELD(arg0_s_c, s32 *, 0x20), var_r5, sp4, fifth); }
        {
            s32 *at_1 = &M2C_FIELD(arg0_s_c, s32 *, 0xCC);
            *at_1 = temp_r0_2;
        }
        if (temp_r0_2 != 0) {
            sub_DllFieldEventFishing_00000238(1, &data_DllFieldEventFishing_0000214C);
            return 5;
        }
        sub_DllFieldEventFishing_00000238(1, &data_DllFieldEventFishing_00002154);
        return 0xA;
    }
    if (sub_DllFieldEventFishing_00000360(M2C_FIELD(arg0_s, s32 *, 0x28), 0x10, 0) != 0) {
        return 7;
    }
    return 4;
}
