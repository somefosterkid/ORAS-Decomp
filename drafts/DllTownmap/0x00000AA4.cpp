//@flags: fpreg
//! DllTownmap:0x00000AA4 sub_DllTownmap_00000AA4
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


extern "C" s32 sub_DllTownmap_00000188(void);
extern "C" s32 sub_DllTownmap_00000190(...);
extern "C" s32 sub_DllTownmap_00000198(u8 *, int);
extern "C" u8 *sub_DllTownmap_000001A0(void);
extern "C" s32 sub_DllTownmap_000001A8(s32, u8 *);
extern "C" s32 sub_DllTownmap_000001B0(s32, u8 *, u8 *);
extern "C" s32 sub_DllTownmap_000001B8(int, int, int, s32);
extern "C" s16 sub_DllTownmap_000078E0(u8 *);








static s32 sub_DllTownmap_00000AA4_body(u8 *arg0, s32 k0) {
    s32 var_r0;
    s32 var_r5;
    u8 *temp_r0;
    u8 *var_r0_2;
    if (!(M2C_FIELD(arg0, u8 *, 0x38) != 0)) {
        if (sub_DllTownmap_00000190(sub_DllTownmap_00000188(), 0) == 0) goto block_9;
    }
    sub_DllTownmap_00000198(M2C_FIELD(arg0, u8 **, 0x18), 0);
    var_r5 = 7;
    if (*M2C_FIELD(arg0, u8 **, 4) == 0) {
        var_r0_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0xC8);
        if (!(var_r0_2 == 0)) {
            var_r0_2 = M2C_FIELD(var_r0_2, u8 **, 0x84);
            if (var_r0_2 != 0) {
                goto block_7;
            }
        }
        goto block_8;
block_7:
        var_r0_2 = sub_DllTownmap_000001A0();
block_8:
        sub_DllTownmap_000001A8(M2C_FIELD(arg0, s32 *, 0x44), var_r0_2);
        goto block_14;
block_9:
        if (!(M2C_FIELD(arg0, u8 *, 0x60) == 1)) {
            var_r0 = 4;
            return var_r0;
        }
        M2C_FIELD(arg0, u8 *, 0x60) = 0U;
        M2C_FIELD(arg0, u8 *, 0x61) = (u8) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 *, 0xCC);
        M2C_FIELD(arg0, s16 *, 0x62) = sub_DllTownmap_000078E0(M2C_FIELD(arg0, u8 **, 0x18));
        u8 *arg0_64 = arg0 + 0x64;
        u8 *arg0_68 = arg0_64 + 0x4;
        M2C_FIELD(arg0_68, u8 *, 0x4) = (u8) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 *, 0xE9);
        temp_r0 = M2C_FIELD(arg0, u8 **, 0x18);
        if (!(M2C_FIELD(temp_r0, u8 *, 0xCC) != 3)) {
            sub_DllTownmap_000001B0(M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0xB4), s32 *, 0x98), arg0_64, arg0_68);
        }
        var_r5 = 5;
        if (*M2C_FIELD(arg0, u8 **, 4) == 0) goto block_16;
    }
block_14:
    M2C_FIELD(arg0, s32 *, 0x10) = var_r5;
    const int &k2 = 2;
    sub_DllTownmap_000001B8(2, 0, 4, 0);
    var_r0 = k0;
    M2C_FIELD(arg0, s32 *, 0x14) = k2;
    return var_r0;
block_16:
    var_r0_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0xC8);
    if (!(var_r0_2 == 0)) {
        var_r0_2 = M2C_FIELD(var_r0_2, u8 **, 0x84);
        if (var_r0_2 != 0) goto block_20;
    }
    goto block_8;
block_20:
    goto block_7;
}

extern "C" s32 sub_DllTownmap_00000AA4(u8 *arg0) {
    return sub_DllTownmap_00000AA4_body(arg0, 3);
}
