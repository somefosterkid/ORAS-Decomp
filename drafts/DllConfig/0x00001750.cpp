//@flags: fpreg
//! DllConfig:0x00001750 sub_DllConfig_00001750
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


extern "C" s32 sub_DllConfig_00000188(void*, u32);
extern "C" s32 sub_DllConfig_000001D0(void* p);
extern "C" s32 sub_DllConfig_000002E8(s32, u8, s32, s32);
extern "C" s32 sub_DllConfig_000002F0(...);
extern "C" s32 sub_DllConfig_000021F0(u8 *);





extern s32 data_DllConfig_0000400A;
extern s32 data_DllConfig_00004010;
extern s32 data_DllConfig_00004284;

extern "C" void sub_DllConfig_00001750(u8 *arg0) {
    s32 temp_r2;
    s32 var_r0_2;
    s8 temp_r0;
    s8 temp_r5;
    s32 var_r0;
    u8 temp_r8;
    u8 *temp_r6;
    temp_r5 = M2C_FIELD(arg0, s8 *, 0x9C);
    temp_r6 = arg0 + temp_r5;
    temp_r8 = M2C_FIELD(temp_r6, u8 *, 0x9E);
    if ((u32) temp_r5 >= 6U) {
        goto block_22;
    }
    u8 val = (u8) temp_r5;
    if (!(sub_DllConfig_000001D0(M2C_FIELD(arg0, void **, 0x30)) != val)) {
        temp_r0 = M2C_FIELD(temp_r6, u8 *, 0x9E) - 1;
        M2C_FIELD(temp_r6, u8 *, 0x9E) = (u8) temp_r0;
        if (!((s32) temp_r0 > 0)) {
            M2C_FIELD(temp_r6, u8 *, 0x9E) = 0U;
        }
        goto block_9;
    }
    u8 val_2 = (u8) (temp_r5 + 7);
    if (!(sub_DllConfig_000001D0(M2C_FIELD(arg0, void **, 0x30)) != val_2)) {
        var_r0 = (s8)(M2C_FIELD(temp_r6, u8 *, 0x9E) + 1);
        M2C_FIELD(temp_r6, u8 *, 0x9E) = (u8) var_r0;
        temp_r2 = *((s8 *) &data_DllConfig_0000400A + temp_r5) - 1;
        if (!(temp_r2 > (s32) var_r0)) {
            var_r0 = temp_r2;
        }
        M2C_FIELD(temp_r6, u8 *, 0x9E) = (u8) var_r0;
    }
block_9:
    if ((s8) M2C_FIELD(temp_r6, u8 *, 0x9E) == temp_r8) {
        goto block_22;
    }
    if (!(temp_r5 == 5)) {
        if (temp_r5 == 3) {
            goto block_20;
        }
        goto block_21;
    }
    if (!(M2C_FIELD(arg0, s8 *, 0xA3) != 0)) {
        var_r0_2 = M2C_FIELD(arg0, s32 *, 0x28);
        goto block_18;
    }
    if (!(M2C_FIELD(arg0, s8 *, 0xA3) != 1)) {
        var_r0_2 = M2C_FIELD(arg0, s32 *, 0x2C);
        goto block_18;
    }
    goto block_19;
block_18:
    M2C_FIELD(arg0, s32 *, 0x24) = var_r0_2;
block_19:
    sub_DllConfig_000021F0(arg0);
    goto block_21;
block_20:
    sub_DllConfig_000002E8(M2C_FIELD(arg0, s32 *, 0x1AC), M2C_FIELD(arg0, u8 *, 0xA1), M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0x20));
block_21:
    sub_DllConfig_000002F0(arg0 + 0x14, sub_DllConfig_00000188(arg0, 0), M2C_FIELD(((s32 *)((u8 *)(&data_DllConfig_00004284) + (temp_r5 * 0x18))), s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x24), *((s8 *) &data_DllConfig_00004010 + temp_r5) + (s8) M2C_FIELD(temp_r6, u8 *, 0x9E));
block_22:
    return;
}
