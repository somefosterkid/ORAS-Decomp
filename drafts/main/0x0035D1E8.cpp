//@flags: fpregO2
//! 0x0035D1E8 sub_main_0035D1E8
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
extern "C" u8 *sub_main_001235A8(u32 size, void* heap);
extern "C" s32 sub_main_003A3804(int, u8 *, int);



extern s32 data_005DD440;

#include "Unk_main_vtable_005DD440.h"
#include "Unk_main_vtable_005DDC08.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

extern "C" u32 sub_main_0035D1E8(u8 *arg0, void *arg1, u32 arg2) {
    u32 temp_r3;
    u32 var_r4;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_5;
    u8 *temp_r0_7;
    u8 *temp_r7;
    u8 *var_r5;
    s32 kept = 0;
    if (((u32) M2C_FIELD(arg0, u32 *, 0x268) > arg2) && (M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x264) + (arg2 * 4)), s32 *, 0) != 0)) {
        temp_r3 = M2C_FIELD(arg0, u32 *, 0x260);
        var_r4 = 0;
        if (IsIndexValid(0, temp_r3)) {
loop_5:
            if (M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x25C) + (var_r4 * 4)), s32 *, 0) != 0) {
                var_r4 += 1;
                if (temp_r3 <= var_r4) {
                    /* Duplicate return node #7. Try simplifying control flow for better match */
                    sub_00126174(0, 0, 0);
                    return 0U;
                }
                goto loop_5;
            }
            temp_r0 = sub_main_001235A8(0x84, arg1);
            if (temp_r0 == 0) {
                var_r5 = 0;
            } else {
                temp_r7 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x264) + (arg2 * 4)), u8 **, 0);
                M2C_FIELD(temp_r0, s32 **, 0) = &data_005DD440;
                M2C_FIELD(temp_r0, f32 *, 4) = 0.0f;
                M2C_FIELD(temp_r0, f32 *, 8) = 1.0f;
                M2C_FIELD(temp_r0, f32 *, 0xC) = 1.0f;
                M2C_FIELD(temp_r0, f32 *, 0x10) = 1.0f;
                M2C_FIELD(temp_r0, s8 *, 0x1C) = 1;
                M2C_FIELD(temp_r0, s8 *, 0x1D) = 0;
                temp_r0_2 = temp_r0 + 0x24;
                M2C_FIELD(temp_r0, s32 *, 0x24) = kept;
                M2C_FIELD(temp_r0_2, s8 *, 4) = kept;
                M2C_FIELD(temp_r0_2, s32 *, 8) = 0x8006;
                M2C_FIELD(((u8 *) (temp_r0_2 + 8)), s32 *, 4) = 0x302;
                temp_r0_3 = temp_r0_2 + 0x14;
                M2C_FIELD(((u8 *) (temp_r0_2 + 8)), s32 *, 8) = ((s32) (0x302 | 1));
                {
                    f32 *at = &M2C_FIELD(temp_r0_2, f32 *, 0x14);
                    *at = 1.0f;
                }
                M2C_FIELD(temp_r0_3, f32 *, 8) = 0.0f;
                M2C_FIELD(temp_r0_3, f32 *, 0xC) = 0.7f;
                M2C_FIELD(temp_r0_3, f32 *, 4) = 0.0f;
                u8 *temp_r0_3_c = temp_r0_3 + 0xC;
                M2C_FIELD(((u8 *) (temp_r0_3_c)), f32 *, 4) = 0.7f;
                M2C_FIELD(((u8 *) (((u8 *) (temp_r0_3 + 0xC)))), f32 *, 8) = 0.7f;
                u8 *temp_r0_3_c_2 = temp_r0_3 + 0xC;
                M2C_FIELD(((u8 *) (((u8 *) (temp_r0_3_c_2)))), f32 *, 0xC) = 0.3f;
                temp_r0_5 = ((u8 *) (((u8 *) (temp_r0_3 + 0xC)))) + 0xC;
                M2C_FIELD(temp_r0_5, f32 *, 4) = 0.3f;
                M2C_FIELD(temp_r0_5, f32 *, 8) = 0.3f;
                M2C_FIELD(temp_r0_5, f32 *, 0xC) = 1.0f;
                u8 *temp_r0_5_c = temp_r0_5 + 0xC;
                M2C_FIELD(((u8 *) (temp_r0_5_c)), f32 *, 4) = 1.0f;
                M2C_FIELD(((u8 *) (((u8 *) (temp_r0_5_c)))), f32 *, 8) = 1.0f;
                M2C_FIELD(((u8 *) (((u8 *) (temp_r0_5_c)))), f32 *, 0xC) = 1.0f;
                temp_r0_7 = ((u8 *) (((u8 *) (temp_r0_5_c)))) - 0x38;
                M2C_FIELD(temp_r0_7, s32 *, 0x48) = kept;
                M2C_FIELD(temp_r0_7, f32 *, 0x4C) = 0.0f;
                M2C_FIELD(temp_r0_7, f32 *, 0x50) = 0.0f;
                M2C_FIELD(temp_r0_7, s8 *, 0x54) = kept;
                M2C_FIELD(temp_r0_7, s8 *, 0x55) = 0;
                var_r5 = temp_r0_7 - 0x24;
                M2C_FIELD(temp_r0_7, s32 *, 0x58) = 0;
                M2C_FIELD(var_r5, s32 *, 0x20) = sub_main_003A3804(4, ((u8 *) (temp_r0_2 + 0xC)), 0);
                M2C_FIELD((var_r5 + 0x20), s32 *, 4) = 1;
                M2C_FIELD(var_r5, s8 *, 0x28) = 1;
                M2C_FIELD(var_r5, u8 **, 0x6C) = temp_r7;
                M2C_FIELD(var_r5, s32 *, 0x2C) = 0x8006;
                M2C_FIELD(((u8 *) (var_r5 + 0x2C)), s32 *, 4) = 0x302;
                M2C_FIELD(((u8 *) (var_r5 + 0x2C)), s32 *, 8) = ((s32) (0x302 | 1));
                M2C_FIELD(var_r5, f32 *, 0x14) = (f32) M2C_FIELD(temp_r7, u32 *, 0x10);
                M2C_FIELD(var_r5, f32 *, 0x18) = (f32) M2C_FIELD(temp_r7, u32 *, 0x14);
            }
            M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x25C) + (var_r4 * 4)), u8 **, 0) = var_r5;
            return var_r4;
        }
        /* Duplicate return node #7. Try simplifying control flow for better match */
        sub_00126174(0, 0, 0);
        return 0U;
    }
    sub_00126174(0, 0, 0);
    return 0U;
}
