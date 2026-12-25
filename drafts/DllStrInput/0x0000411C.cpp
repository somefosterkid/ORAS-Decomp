//@flags: fpreg
//! DllStrInput:0x0000411C sub_DllStrInput_0000411C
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


#include "Vec3.h"
extern "C" s32 sub_DllStrInput_000001B0(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllStrInput_000001B8(Vec3 *, s32, s32, s32);
extern "C" s32 sub_DllStrInput_000001C0(s32, s32, s32, Vec3 *);
extern "C" s32 sub_DllStrInput_00000248(s32);
extern "C" s32 sub_DllStrInput_00000408(s32);
extern "C" s32 sub_DllStrInput_00002E9C(u8 *, int, u32, int);
extern "C" s32 sub_DllStrInput_000033E0(u8 *, int);
extern "C" s32 sub_DllStrInput_0000371C(u8 *, u16, u16);
extern "C" s32 sub_DllStrInput_00004B7C(u8 *);









extern s32 data_DllStrInput_00007154;

extern "C" u32 sub_DllStrInput_0000411C(u8 *arg0) {
    Vec3 sp0;
    u16 temp_r0;
    u32 var_r4;
    u8 **temp_r5;
    u8 **temp_r7;
    u8 *temp_r4;
    u8 *temp_r6;

    temp_r6 = arg0 + 4;
    temp_r7 = M2C_FIELD(arg0, u8 ***, 0x64);
    var_r4 = 0;
    if (!(sub_DllStrInput_00000248(M2C_FIELD(temp_r7, s32 *, 0x28)) == 0)) {
        sub_DllStrInput_00000408(M2C_FIELD(temp_r7, s32 *, 0x28));
        temp_r5 = M2C_FIELD(arg0, u8 ***, 0x64);
        do {
        sub_DllStrInput_00002E9C(*temp_r5, 3, var_r4, 0);
        var_r4 += 1;
        } while (var_r4 < 0x11U);
    } else {
        if (M2C_FIELD(temp_r6, u16 *, 0x56) == 0) goto block_8;
        sub_DllStrInput_000033E0(arg0, 0);
        M2C_FIELD(temp_r6, u16 *, 0x56) = 0U;
        { u32 k0 = 0x35; { u32 k1 = 3; u32 k2 = 0; sub_DllStrInput_000001B0(M2C_FIELD(M2C_FIELD(temp_r7, u8 **, 0), void **, 4), k1, k0, k2);
      }}}
block_6:
    var_r4 = 1;
    sub_DllStrInput_0000371C(M2C_FIELD(temp_r7, u8 **, 0), M2C_FIELD(temp_r6, u16 *, 0x54), M2C_FIELD(temp_r6, u16 *, 0x56));
    sub_DllStrInput_00004B7C(arg0);
block_7:
    return var_r4;
block_8:
    temp_r0 = M2C_FIELD(temp_r6, u16 *, 0x54);
    if (temp_r0 == 0) goto block_7;
    M2C_FIELD(temp_r6, u16 *, 0x54) = (u16) (temp_r0 - 1);
    sub_DllStrInput_000033E0(arg0, 0);
    temp_r4 = M2C_FIELD(temp_r7, u8 **, 0);
    sub_DllStrInput_000001B8(&sp0, M2C_FIELD(temp_r4, s32 *, 4), 3, *((s32 *)((u8 *)(&data_DllStrInput_00007154) + (M2C_FIELD(temp_r6, u16 *, 0x54) * 4))));
    sp0.x += -9.0f;
    sub_DllStrInput_000001C0(M2C_FIELD(temp_r4, s32 *, 4), 3, 0x33, &sp0);
    goto block_6;
}
