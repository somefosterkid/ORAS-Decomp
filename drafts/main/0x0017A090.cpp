//! 0x0017A090 sub_main_0017A090
#include "types.h"
#include "InlineCopy.h"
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


extern "C" s32 sub_main_0017E458(void);

extern "C" s32 sub_main_0017A090(u8 *arg0, s32 arg1, u8 *arg2) {
    s32 *temp_r2;
    s32 temp_r3;
    s32 var_r0;
    s32 var_r0_2;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;

    var_r0 = sub_main_0017E458();
    if (var_r0 != 0) {
        temp_r2 = M2C_FIELD((arg0 + (M2C_FIELD(arg0, u16 *, 0x131E) * 4)), s32 **, 0x10A0);
        temp_r3 = (s32) (temp_r2 + 4);
        if (M2C_FIELD(arg2, u16 *, 0) & 1) {
            M2C_FIELD((temp_r3 + (arg1 * 0x34)), u16 *, 0x52) = (u16) M2C_FIELD(arg2, u16 *, 2);
        }
        if (M2C_FIELD(arg2, u16 *, 0) & 4) {
            temp_r0 = (u8 *) (temp_r3 + (arg1 * 0x34));
            M2C_FIELD(temp_r0, u16 *, 0x56) = (u16) M2C_FIELD(arg2, u16 *, 6);
            M2C_FIELD(temp_r0, u16 *, 0x6C) = (u16) M2C_FIELD(arg2, u16 *, 0x1C);
            M2C_FIELD(temp_r0, u16 *, 0x6E) = (u16) M2C_FIELD(arg2, u16 *, 0x1E);
            M2C_FIELD(temp_r0, u16 *, 0x70) = (u16) M2C_FIELD(arg2, u16 *, 0x20);
            M2C_FIELD(temp_r0, u16 *, 0x72) = (u16) M2C_FIELD(arg2, u16 *, 0x22);
            M2C_FIELD(temp_r0, u16 *, 0x74) = (u16) M2C_FIELD(arg2, u16 *, 0x24);
            M2C_FIELD(temp_r0, u16 *, 0x76) = (u16) M2C_FIELD(arg2, u16 *, 0x26);
            M2C_FIELD(temp_r0, u16 *, 0x78) = (u16) M2C_FIELD(arg2, u16 *, 0x28);
            M2C_FIELD(temp_r0, u16 *, 0x7A) = (u16) M2C_FIELD(arg2, u16 *, 0x2A);
            M2C_FIELD(temp_r0, u16 *, 0x7C) = (u16) M2C_FIELD(arg2, u16 *, 0x2C);
            M2C_FIELD(temp_r0, u16 *, 0x7E) = (u16) M2C_FIELD(arg2, u16 *, 0x2E);
            M2C_FIELD(temp_r0, u16 *, 0x80) = (u16) M2C_FIELD(arg2, u16 *, 0x30);
            M2C_FIELD(temp_r0, u16 *, 0x82) = (u16) M2C_FIELD(arg2, u16 *, 0x32);
        }
        if (M2C_FIELD(arg2, u16 *, 0) & 2) {
            temp_r0_2 = (u8 *) (temp_r3 + (arg1 * 0x34));
            CopyBlockTo<u32, 5>((u32 *) &M2C_FIELD(temp_r0_2, s32 *, 0x58), (const u32 *) &M2C_FIELD(arg2, s32 *, 8));
        }
        temp_r0_3 = (u8 *) (temp_r3 + (arg1 * 0x34));
        M2C_FIELD(temp_r0_3, u16 *, 0x50) = (u16) (M2C_FIELD(arg2, u16 *, 0) | M2C_FIELD(temp_r0_3, u16 *, 0x50));
        switch (arg1) {                             /* irregular */
        case 0:
            var_r0_2 = *temp_r2 | 0x1000;
block_12:
            *temp_r2 = var_r0_2;
            break;
        case 1:
            var_r0_2 = *temp_r2 | 0x2000;
            goto block_12;
        }
        var_r0 = 1;
    }
    return var_r0;
}
