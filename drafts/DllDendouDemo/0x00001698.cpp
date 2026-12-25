//@flags: noai
//! DllDendouDemo:0x00001698 sub_DllDendouDemo_00001698
#include "types.h"
#include "VecTemplate.h"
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


#include "MathTypes.h"
extern "C" u8 **sub_DllDendouDemo_00000288(u32 size, void* heap);
extern "C" s32 sub_DllDendouDemo_00000330(s32);
extern "C" s32 sub_DllDendouDemo_00000338(s8 *, int);
extern "C" u8 **sub_DllDendouDemo_00000340(void);
extern "C" s32 sub_DllDendouDemo_00000348(u8 **, const Vec3 &);
extern "C" s32 sub_DllDendouDemo_00000350(u8 **, s32 *);
extern "C" s32 sub_DllDendouDemo_00000358(u8 **, s32 *);
extern "C" s32 sub_DllDendouDemo_00000360(u8 **, s32 *);
extern "C" s32 sub_DllDendouDemo_00000368(u8 **, s32 *);
extern "C" s32 sub_DllDendouDemo_00000370(u8 **, int);
extern "C" u8 **sub_DllDendouDemo_00000378(void);
extern "C" s32 sub_DllDendouDemo_00000380(u8 **, u8 **);
extern "C" s32 sub_DllDendouDemo_00000388(s32, u8 **, int);
extern "C" s32 sub_DllDendouDemo_00000390(s32, int, u8 **);
extern "C" s32 sub_DllDendouDemo_00001F6C(s32 *, Vec4 *);















//! DllDendouDemo:0x00001698 sub_DllDendouDemo_00001698
extern "C" void sub_DllDendouDemo_00001698(u8 *arg0, u8 *arg1) {
    Vec4 sp0;
    Vec3 sp28;
    s32 sp14;
    s8 sp18[16];
    u8 **var_r0;
    s32 temp_r6;
    u8 **var_r0_2;

    temp_r6 = sub_DllDendouDemo_00000330(M2C_FIELD(arg0, s32 *, 8));
    sp18[0] = 0;
    sp18[1] = 0;
    M2C_FIELD(sp18, s32 *, 0x4) = 0;
    M2C_FIELD(sp18, s32 *, 0x8) = 0;
    M2C_FIELD(sp18, s32 *, 0xC) = 0;
    sub_DllDendouDemo_00000338(&sp18[0], 1);
    var_r0 = sub_DllDendouDemo_00000288(0x94, M2C_FIELD(arg1, void **, 4));
    if (var_r0 != 0) {
        var_r0 = sub_DllDendouDemo_00000340();
    }
    u8 * * var_r0_t95 = var_r0;
    u8 * * var_r0_t95_t32 = var_r0_t95;
    M2C_FIELD(arg0, u8 ***, 0x38) = var_r0_t95_t32;
    M2C_FIELD(*var_r0, s32 (**)(u8 **, s32, s8 *), 0x30)(var_r0, M2C_FIELD(arg1, s32 *, 0x10), &sp18[0]);
    sub_DllDendouDemo_00000348(M2C_FIELD(arg0, u8 ***, 0x38), *Vec3SetT<f32>(&sp28, -1.0f, -1.0f, -1.0f));
    M2C_FIELD(&sp0, Vec4 *, 0x0).x = 1.0f;
    M2C_FIELD(&sp0, Vec4 *, 0x0).y = 1.0f;
    M2C_FIELD(&sp0.z, f32 *, 0) = 1.0f;
    M2C_FIELD(&sp0.z, f32 *, 4) = 0.0f;
    sub_DllDendouDemo_00001F6C(&sp14, &sp0);
    sub_DllDendouDemo_00000350(M2C_FIELD(arg0, u8 ***, 0x38), &sp14);
    M2C_FIELD(&sp0, Vec4 *, 0x0).x = 1.0f;
    M2C_FIELD(&sp0, Vec4 *, 0x0).y = 1.0f;
    M2C_FIELD(&sp0.z, f32 *, 0) = 1.0f;
    M2C_FIELD(&sp0.z, f32 *, 4) = 0.0f;
    sub_DllDendouDemo_00001F6C(&sp14, &sp0);
    sub_DllDendouDemo_00000358(M2C_FIELD(arg0, u8 ***, 0x38), &sp14);
    M2C_FIELD(&sp0, Vec4 *, 0x0).x = 1.0f;
    M2C_FIELD(&sp0, Vec4 *, 0x0).y = 1.0f;
    M2C_FIELD(&sp0.z, f32 *, 0) = 1.0f;
    M2C_FIELD(&sp0.z, f32 *, 4) = 0.0f;
    sub_DllDendouDemo_00001F6C(&sp14, &sp0);
    sub_DllDendouDemo_00000360(M2C_FIELD(arg0, u8 ***, 0x38), &sp14);
    M2C_FIELD(&sp0, Vec4 *, 0x0).x = 1.0f;
    M2C_FIELD(&sp0, Vec4 *, 0x0).y = 1.0f;
    M2C_FIELD(&sp0.z, f32 *, 0) = 1.0f;
    M2C_FIELD(&sp0.z, f32 *, 4) = 0.0f;
    sub_DllDendouDemo_00001F6C(&sp14, &sp0);
    sub_DllDendouDemo_00000368(M2C_FIELD(arg0, u8 ***, 0x38), &sp14);
    sub_DllDendouDemo_00000370(M2C_FIELD(arg0, u8 ***, 0x38), 1);
    var_r0_2 = sub_DllDendouDemo_00000288(8, M2C_FIELD(arg1, void **, 4));
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllDendouDemo_00000378();
    }
    M2C_FIELD(arg0, u8 ***, 0x3C) = var_r0_2;
    M2C_FIELD(*var_r0_2, s32 (**)(u8 **, s32, s32), 8)(var_r0_2, M2C_FIELD(arg1, s32 *, 0x10), 0);
    sub_DllDendouDemo_00000380(M2C_FIELD(arg0, u8 ***, 0x3C), M2C_FIELD(arg0, u8 ***, 0x38));
    sub_DllDendouDemo_00000388(temp_r6, M2C_FIELD(arg0, u8 ***, 0x38), 0);
    sub_DllDendouDemo_00000390(temp_r6, 6, M2C_FIELD(arg0, u8 ***, 0x3C));
}
