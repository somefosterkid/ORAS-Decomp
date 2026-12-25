//@flags: fpreg
//! DllSparringMenu:0x0000161C sub_DllSparringMenu_0000161C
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


#include "MathTypes.h"
extern "C" s32 sub_DllSparringMenu_00000280(...);
extern "C" s32 sub_DllSparringMenu_000002F8(...);
extern "C" s32 sub_DllSparringMenu_00000300(...);
extern "C" s32 sub_DllSparringMenu_00000310(...);
extern "C" s32 sub_DllSparringMenu_00000318(...);
extern "C" s32 sub_DllSparringMenu_00000320(...);
extern "C" s32 sub_DllSparringMenu_00000328(int, Vec4 *, float, float);
extern "C" s32 sub_DllSparringMenu_00000330(...);
extern "C" s32 sub_DllSparringMenu_00000698(...);
extern "C" s32 sub_DllSparringMenu_000020D8(...);
extern "C" s32 sub_DllSparringMenu_00003294(...);
extern "C" s32 sub_DllSparringMenu_00003898(...);
extern "C" s32 sub_DllSparringMenu_00003C30(...);













extern "C" s32 sub_DllSparringMenu_0000161C(u8 *arg0) {
    u8 *arg0_c = arg0;
    Vec4 sp0;
    s32 var_r5;
    s32 var_r6;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r1;

    sub_DllSparringMenu_000020D8(arg0_c);
    M2C_FIELD(arg0_c, s8 *, 0x70) = 0;
    temp_r0 = M2C_FIELD(arg0_c, u8 **, 0x18);
    var_r6 = 3;
    if (!(!(M2C_FIELD(temp_r0, u8 *, 0) != 1))) {
        M2C_FIELD(temp_r0, u8 *, 0x18) = 0U;
        if ((sub_DllSparringMenu_000002F8(M2C_FIELD(arg0_c, s32 *, 4), 2) != 0) && (sub_DllSparringMenu_000002F8(M2C_FIELD(arg0_c, s32 *, 4), 0x14) == 0) && (sub_DllSparringMenu_00000280(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x18), s32 *, 0x20)) != 0)) {
            sub_DllSparringMenu_00000300(M2C_FIELD(arg0_c, s32 *, 4), 0x14);
            M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x18), u8 *, 0x18) = 1U;
            M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x18), s8 *, 2) = 1;
            temp_r1 = M2C_FIELD(arg0_c, u8 **, 0x18);
            if (M2C_FIELD(temp_r1, s32 *, 0xC) == 0) {
                M2C_FIELD(temp_r1, s32 *, 0xC) = 1;
                M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x18), s32 *, 0x10) = 0x14;
                M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x18), s32 *, 0x14) = 0;
            }
        }
        if (sub_DllSparringMenu_000002F8(M2C_FIELD(arg0_c, s32 *, 4), 2) != 0) {
            var_r5 = 0;
            do {
                if (sub_DllSparringMenu_00000310(M2C_FIELD(arg0_c, s32 *, 4), var_r5) != 0) {
                    sub_DllSparringMenu_00000300(M2C_FIELD(arg0_c, s32 *, 4), var_r5 + 0x20);
                }
                var_r5 += 1;
            } while (var_r5 < 6);
        }
        sub_DllSparringMenu_00003C30(arg0_c);
        sub_DllSparringMenu_00003898(arg0_c);
        sub_DllSparringMenu_00003294(arg0_c, M2C_FIELD(arg0_c, s32 *, 0x44));
        temp_r0_2 = M2C_FIELD(arg0_c, u8 **, 0x18);
        if ((M2C_FIELD(temp_r0_2, u8 *, 1) == 2) || (M2C_FIELD(temp_r0_2, u8 *, 0x18) != 0)) {
            sub_DllSparringMenu_00000318(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x28), u8 **, 0), s32 *, 0xC), 0);
            sub_DllSparringMenu_00000320(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x28), u8 **, 4), s32 *, 0x18), 0);
            var_r6 = 5;
        }
    } else {
        sub_DllSparringMenu_00000698(arg0_c);
        var_r6 = 4;
    }
    M2C_FIELD(&sp0, Vec4 *, 0x0).x = 0.0f;
    M2C_FIELD(&sp0, Vec4 *, 0x0).y = 0.0f;
    M2C_FIELD(&sp0.z, f32 *, 0) = 0.0f;
    M2C_FIELD(&sp0.z, f32 *, 4) = 1.0f;
    sub_DllSparringMenu_00000328(2, &sp0, 0.0f, 1.0f);
    sub_DllSparringMenu_00000330(2, 8);
    M2C_FIELD(arg0_c, s32 *, 0x24) = var_r6;
    return 2;
}
