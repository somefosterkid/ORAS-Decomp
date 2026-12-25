//! DllHologramMail:0x00001A40 sub_DllHologramMail_00001A40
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


extern "C" u8 *sub_DllHologramMail_000001A8(int, s32);
extern "C" s32 sub_DllHologramMail_000001D0(void);
extern "C" s32 sub_DllHologramMail_000001D8(void);
extern "C" s32 sub_DllHologramMail_000001E0(void);
extern "C" s32 sub_DllHologramMail_000001F0(int, int, int);
extern "C" s32 sub_DllHologramMail_00000210(s32, int, int, int);
extern "C" s32 sub_DllHologramMail_00000270(int);
extern "C" s32 sub_DllHologramMail_00000280(int);
extern "C" s32 sub_DllHologramMail_00000288(void);
extern "C" s32 sub_DllHologramMail_00000290(void);
extern "C" s32 sub_DllHologramMail_00000298(void);
extern "C" s32 sub_DllHologramMail_000002A0(void);
extern "C" s32 sub_DllHologramMail_000002A8(s32, s32);
extern "C" s32 sub_DllHologramMail_000002B0(s32, s32);
extern "C" s32 sub_DllHologramMail_000002B8(s32, int);
extern "C" s32 sub_DllHologramMail_000002C0(...);
extern "C" u8 *sub_DllHologramMail_0000510C(u8 *, u8 *, s32);

















extern "C" s32 sub_DllHologramMail_00001A40(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 var_r0;
    u8 *temp_r5;
    u8 *var_r0_2;

    sub_DllHologramMail_000001D0();
    if (!(sub_DllHologramMail_000001D8() != 0)) {
        sub_DllHologramMail_000001E0();
        sub_DllHologramMail_00000288();
        sub_DllHologramMail_000001E0();
        sub_DllHologramMail_00000290();
        sub_DllHologramMail_000001E0();
        sub_DllHologramMail_00000298();
    } else {
        if (sub_DllHologramMail_00000270(1) == 0) {
            sub_DllHologramMail_00000280(1);
        }
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0 == 0) {
        temp_r5_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), s32 *, 0x14);
        var_r0_2 = sub_DllHologramMail_000001A8(0x94, M2C_FIELD(arg0, s32 *, 0x34));
        if (var_r0_2 != 0) {
            var_r0_2 = sub_DllHologramMail_0000510C(var_r0_2, arg0 + 0x30, temp_r5_2);
        }
        M2C_FIELD(arg0, u8 **, 0x20) = var_r0_2;
        temp_r0_2 = sub_DllHologramMail_000002A0();
        M2C_FIELD(arg0, s32 *, 0x24) = temp_r0_2;
        sub_DllHologramMail_000002A8(temp_r0_2, M2C_FIELD(arg0, s32 *, 0x34));
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + 1);
        return 0;
    } else {
        if (temp_r0 != 1) {
            /* Duplicate return node #20. Try simplifying control flow for better match */
            return 0;
        } else {
            temp_r5 = M2C_FIELD(arg0, u8 **, 0x20);
            temp_r1 = M2C_FIELD(temp_r5, s32 *, 0x74);
            temp_r6 = M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0x84), s32 *, 0x10);
            switch (temp_r1) {                      /* irregular */
            case 1:
                var_r0 = 2;
block_19:
                M2C_FIELD(temp_r5, s32 *, 0x74) = var_r0;
                /* Duplicate return node #20. Try simplifying control flow for better match */
                return 0;
            default:
                sub_DllHologramMail_000001F0(0, 0, 0);
                /* fallthrough */
            case 0:
                sub_DllHologramMail_000002B0(M2C_FIELD(temp_r5, s32 *, 0x58), temp_r6);
                sub_DllHologramMail_000002B8(M2C_FIELD(temp_r5, s32 *, 0x58), 1);
                var_r0 = 1;
                goto block_19;
            case 2:
                sub_DllHologramMail_00000210(M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0x8C), s32 *, 0x5C), 0, 0, 1);
                sub_DllHologramMail_000002C0(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x20), u8 **, 0x8C), s32 *, 0x5C), 0, 0, 0xFF);
                return 1;
            }
        }
    }
}
