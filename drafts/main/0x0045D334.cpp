//! 0x0045D334 sub_main_0045D334
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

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


extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 sub_main_001235A8(u32 size, void* heap);
extern "C" s32 sub_main_00125140(u32, u32, u32);
extern "C" u8 **sub_main_0036BC0C(s32);
extern "C" s32 sub_main_0036C360(u8 *);
extern "C" s32 sub_main_0036C530(u8 *);
extern "C" u32 sub_main_0036C598(u8 *, int, s32, s32);
extern "C" u8 sub_main_0036C630(...);
extern "C" s32 sub_main_0045D860(u8 *, u8 **);
extern "C" u32 sub_main_0045DE34(u8 *, u8 **, u8 **, void *);
extern "C" s32 sub_main_0045DFB0(u8 *, int);











static __forceinline u8 Piece1(s32 temp_r2, u8 * v1_1, s32 v2_1) { return sub_main_0036C630( v1_1 , v2_1 + temp_r2, temp_r2); }
// v1: subobject pointer. The game reads the flag at a sub-object base plus 0x40, so the draft names that sub-object pointer (base + 0x10A00) and reads its word at +0x40.
extern "C" u32 sub_main_0045D334(u8 *arg0, void *arg1, u8 **arg2) {
    s32 temp_r0_3;
    s32 temp_r2;
    s32 temp_r3;
    s32 temp_r5;
    u32 temp_r0_2;
    u32 temp_r0_4;
    u32 temp_r1_2;
    u32 temp_r1_3;
    u32 temp_r2_2;
    u32 temp_r2_3;
    u8 temp_r0;
    s32 var_r0;
    u8 **var_r5;
    temp_r5 = sub_main_0045D860(arg0, arg2);
    temp_r2 = (sub_main_0045D860(arg0, arg2) * 0x30) + 0x10;
    temp_r0 = Piece1(temp_r2, M2C_FIELD(arg0, u8 **, 0), M2C_FIELD(arg0, s32 *, 0xC));
    M2C_FIELD(arg0, u8 *, 0x19) = temp_r0;
    if ((temp_r0 != 7) && (temp_r0 != 0)) {
        return temp_r0;
    }
    temp_r3 = (temp_r5 * 0x30) + 8;
    u32 h1 = M2C_FIELD(arg0, s32 *, 0xC) + temp_r3;
    s32 arg3_2 = M2C_FIELD((h1), s32 *, 0);
    s32 h0 = (temp_r5 * 0x30) + 0x10;
    var_r0 = sub_main_0036C598(M2C_FIELD(arg0, u8 **, 0), M2C_FIELD(arg0, s32 *, 0xC) + (h0), arg3_2, temp_r3);
    M2C_FIELD(arg0, u8 *, 0x19) = var_r0;
    if (var_r0 == 0) {
        M2C_FIELD(*arg2, s32 (**)(u8 **), 0x20)(arg2);
        if (sub_main_0036C360(M2C_FIELD(arg0, u8 **, 0)) != 0) {
            sub_00126174(0, 0, 0);
            temp_r1_2 = __current_pc();
            u8 *sub = reinterpret_cast<u8 *>(M2C_FIELD(arg0, u8 **, 0)) + 0x10A00;
            temp_r0_2 = *reinterpret_cast<u32 *>(sub + 0x40);
            temp_r2_2 = temp_r0_2 >> 0x1F;
            if (temp_r2_2 != 0) {
                sub_main_00125140(temp_r0_2, temp_r1_2, temp_r2_2);
            }
        }
        temp_r0_3 = sub_main_001235A8(0x2C, arg1);
        if (temp_r0_3 == 0) {
            var_r5 = 0;
        } else {
            var_r5 = sub_main_0036BC0C(temp_r0_3);
        }
        M2C_FIELD(arg0, u8 *, 0x18) = sub_main_0045DE34(arg0, var_r5, arg2, arg1);
        if (var_r5 != 0) {
            M2C_FIELD(*var_r5, s32 (**)(u8 **), 4)(var_r5);
        }
        sub_main_0045DFB0(arg0, 0);
        if (sub_main_0036C530(M2C_FIELD(arg0, u8 **, 0)) != 0) {
            sub_00126174(0, 0, 0);
            temp_r1_3 = __current_pc();
            u8 *sub2 = reinterpret_cast<u8 *>(M2C_FIELD(arg0, u8 **, 0)) + 0x10A00;
            temp_r0_4 = *reinterpret_cast<u32 *>(sub2 + 0x40);
            temp_r2_3 = temp_r0_4 >> 0x1F;
            if (temp_r2_3 != 0) {
                sub_main_00125140(temp_r0_4, temp_r1_3, temp_r2_3);
            }
        }
        if (M2C_FIELD(arg0, u8 *, 0x18) == 0) {
            return M2C_FIELD(arg0, u8 *, 0x19);
        }
        sub_00126174(0, 0, 0);
        var_r0 = 6;
        M2C_FIELD(arg0, u8 *, 0x19) = 6U;
        return var_r0;
    }
    return var_r0;
}
