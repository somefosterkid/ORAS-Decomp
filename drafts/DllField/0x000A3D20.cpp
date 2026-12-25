//! DllField:0x000A3D20 sub_DllField_000A3D20
#include "types.h"
#include "Vec3.h"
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


extern "C" s32 sub_DllField_00000BD0(s32);
extern "C" s32 sub_DllField_00001370(s32, s32, s32, int);
extern "C" s32 sub_DllField_00001F00(s32, int);
extern "C" s32 sub_DllField_00003F98(s32, int);
extern "C" s32 sub_DllField_00003FA0(s32, int);
extern "C" s32 sub_DllField_00084634(s32, int, s32, u8 *);
extern "C" u8 *sub_DllField_0008AED4(...);







extern f32 data_005A4314;
extern s32 sub_DllField_00099F40;

extern "C" s32 sub_DllField_000A3D20(u8 *arg0) {
    s32 sp0[3];
    s32 temp_r0;
    s16 temp_r1;
    s32 var_r2;
    s32 temp_r0_3;
    s32 temp_r6;
    s32 var_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_4;
    u8 *temp_r3;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x28);
    temp_r1 = (s16) temp_r0;
    if (temp_r1 != 0) {
        if (temp_r1 != 1) {
            goto block_8;
        }
    } else {
        M2C_FIELD(arg0, s16 *, 0x28) = (s16) ((s16) temp_r0 + 1);
        sub_DllField_00001F00(M2C_FIELD(arg0, s32 *, 0xC), 0);
    }
    var_r2 = 0x1C;
    if (M2C_FIELD(arg0, s32 *, 0x10) == 0) {
        var_r2 = 0x20;
    }
    if ((var_r0 = sub_DllField_00001370(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0xC), var_r2, 0)) != 0) {
        temp_r0_2 = sub_DllField_0008AED4(sub_DllField_00000BD0(M2C_FIELD(arg0, s32 *, 0xC)), 0);
        M2C_FIELD(temp_r0_2, s32 *, 0x140) = (s32) (M2C_FIELD(temp_r0_2, s32 *, 0x140) | 0x400);
        temp_r0_3 = sub_DllField_00000BD0(M2C_FIELD(arg0, s32 *, 0xC));
        temp_r0_4 = sub_DllField_0008AED4(temp_r0_3, 0);
        temp_r3 = temp_r0_4 + 0x400;
        s32 ahead = M2C_FIELD(arg0, s32 *, 0x34);
        M2C_FIELD(temp_r3, s32 **, 0x11C) = &sub_DllField_00099F40;
        M2C_FIELD(temp_r3, s32 *, 0x120) = ahead;
        temp_r6 = sub_DllField_00084634(temp_r0_3, 9, ahead, arg0);
        M2C_FIELD(sp0, Vec3 *, 0).Set(0.0f, 0.0f, (f32) (data_005A4314 * 0.0055555557f * -90.0f));
        M2C_FIELD(temp_r0_4, s32 *, 0x4D0) = temp_r6;
        M2C_FIELD((temp_r0_4 + 0x400), u64 *, 0xD4) = M2C_FIELD(sp0, u64 *, 0);
        s32 zv = M2C_FIELD(sp0, s32 *, 8);
        M2C_FIELD(temp_r0_4, s32 *, 0x4DC) = zv;
        sub_DllField_00003F98(M2C_FIELD(arg0, s32 *, 0xC), 0x15);
        sub_DllField_00001F00(M2C_FIELD(arg0, s32 *, 0xC), 0);
block_8:
        sub_DllField_00003FA0(M2C_FIELD(arg0, s32 *, 0xC), 1);
        var_r0 = 1;
    }
    return var_r0;
}
