//@flags: fpreg
//! DllSparring:0x00004B60 sub_DllSparring_00004B60
#include "types.h"
#include "DllSparring/Unk_DllSparring_vtable_00019188.h"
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


extern "C" s32 sub_DllSparring_000002E8(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllSparring_00000398(s32, int, int, int, s32, int, int, int, int);
extern "C" u8 *sub_DllSparring_000003A0(void);
extern "C" f32 sub_DllSparring_000003A8(s32, s32, s32);
extern "C" s32 sub_DllSparring_00000920(u8 *);
extern "C" s32 sub_DllSparring_00000EFC(u8 *);
extern "C" s32 sub_DllSparring_000074CC(...);
extern "C" s32 sub_DllSparring_0000AB4C(s32, u8 *);
extern "C" s32 sub_DllSparring_0000CAF0(u8 *, f32, f32);









//! DllSparring:0x00004B60 sub_DllSparring_00004B60
extern "C" s32 sub_DllSparring_00004B60(Unk_DllSparring_vtable_00019188 *arg0) {
    s32 var_r2;
    f32 temp_s16_2;
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_s16;
    s8 var_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r5;
    temp_r0 = (*(s32 *)&arg0->m_2b8);
    if (!(temp_r0 == 0)) {
        if (temp_r0 != 1) {
            goto block_10;
        }
        goto block_4;
    }
    sub_DllSparring_00000920(((u8 *)arg0));
    (*(s32 *)&arg0->m_2b8) = (s32) ((*(s32 *)&arg0->m_2b8) + 1);
    goto block_10;
block_4:
    temp_r0_2 = M2C_FIELD(((u8 *)arg0), u8 **, 0x164);
    if (!(M2C_FIELD(temp_r0_2, u8 *, 0x32) == 0)) {
        if (M2C_FIELD(temp_r0_2, u8 *, 0x34) == 0) {
            goto block_7;
        }
    }
    if (sub_DllSparring_00000EFC(((u8 *)arg0)) == 0) {
        goto block_10;
    }
block_7:
    M2C_FIELD(((u8 *)arg0), u8 ***, 0x1C) = (u8 **) M2C_FIELD(((u8 *)arg0), u8 ***, 0x18);
    M2C_FIELD(((u8 *)arg0), s32 *, 0x20) = (s32) M2C_FIELD(((u8 *)arg0), s32 *, 0x140);
    M2C_FIELD(((u8 *)arg0), s32 *, 0x24) = (s32) M2C_FIELD(((u8 *)arg0), s32 *, 0x144);
    M2C_FIELD(((u8 *)arg0), s32 *, 0x28) = (s32) M2C_FIELD(((u8 *)arg0), s32 *, 0x14C);
    M2C_FIELD(((u8 *)arg0), s32 *, 0x2C) = (s32) M2C_FIELD(((u8 *)arg0), s32 *, 0x15C);
    M2C_FIELD(((u8 *)arg0), s32 *, 0x30) = (s32) M2C_FIELD(((u8 *)arg0), s32 *, 0x160);
    M2C_FIELD(((u8 *)arg0), s32 *, 0x34) = (s32) M2C_FIELD(((u8 *)arg0), s32 *, 0x178);
    sub_DllSparring_0000CAF0(((u8 *)arg0), 0.0f, 0.0f);
    sub_DllSparring_0000AB4C(M2C_FIELD(((u8 *)arg0), s32 *, 0x140), ((u8 *)arg0) + 0x1C);
    temp_r0_3 = M2C_FIELD(((u8 *)arg0), u8 **, 0x164);
    if (M2C_FIELD(temp_r0_3, u8 *, 0x32) == 0) {
        goto block_12;
    }
    if (M2C_FIELD(temp_r0_3, u8 *, 0x34) == 0) {
        goto block_11;
    }
    goto block_12;
block_10:
    return 1;
block_11:
    temp_s16 = (*(s32 *)&arg0->m_e4);
    temp_r5 = *M2C_FIELD(((u8 *)arg0), u8 ***, 0x18);
    { u32 k3 = 0; sub_DllSparring_000002E8(M2C_FIELD(temp_r5, void **, 4), 1, 0x1F, k3);
     }{
        u32 k2;
        u32 k0;
        u32 k1;
        k0 = 1;
        k1 = 0x1E;
        k2 = 1;
        sub_DllSparring_000002E8(M2C_FIELD(temp_r5, void **, 4), k0, k1, k2);
    }
    { int k4 = 0x3A; sub_DllSparring_00000398(M2C_FIELD(temp_r5, s32 *, 4), 1, 0x1C, k4, temp_s16, 1, 0, 1, 0);
 }block_12:
    temp_r3 = M2C_FIELD(M2C_FIELD(sub_DllSparring_000003A0(), u8 **, 0x1C), s32 *, 0x1EC);
    temp_r0_4 = M2C_FIELD(((u8 *)arg0), u8 **, 0x164);
    u8 * temp_r0_4_in = temp_r0_4;
    if (!(M2C_FIELD(temp_r0_4_in, u8 *, 0x32) == 0)) {
        if (M2C_FIELD(temp_r0_4_in, u8 *, 0x34) != 0) {
            goto block_15;
        }
        var_r2 = 1;
        goto block_16;
    }
block_15:
    var_r2 = 0;
block_16:
    temp_s16_2 = sub_DllSparring_000003A8(temp_r3, *(s32 *)(M2C_FIELD(((u8 *)arg0), s32 *, 0) + ((*(s32 *)&arg0->m_e4) * 4)), var_r2);
    sub_DllSparring_000074CC(*M2C_FIELD(((u8 *)arg0), u8 ***, 0x18));
    if (!(temp_s16_2 == 0.0f)) {
        var_r0 = 1;
        goto block_19;
    }
    var_r0 = 0;
block_19:
    (*(s8 *)&arg0->m_2b1) = var_r0;
    return 6;
}
