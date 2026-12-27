//! 0x0048EDF8 sub_main_0048EDF8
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


extern "C" s32 sub_main_0044D4FC(s32, int);
extern "C" s32 sub_main_0044FC88(s32, int, int, int);
extern "C" s32 sub_main_0044FFC4(f32);
extern "C" s32 sub_main_0048AF80(u16);
extern "C" s32 sub_main_0048F3F0(u8 *);
extern "C" s32 sub_main_004902C4(u8 *);






static __forceinline void Step1(u8 *arg0) {
    s32 obj;
    s32 kept = 0;
obj = M2C_FIELD(arg0, s32 *, 0x130);
    if (M2C_FIELD(arg0, u8 *, 0xF9) != 0) {
        if (M2C_FIELD(arg0, u8 *, 0xF8) != 0) {
            sub_main_0044FFC4(1.0f);
        } else {
            sub_main_0044FC88(obj, kept, -1, 0);
        }
    }
}
extern "C" void sub_main_0048EDF8(u8 *arg0, f32 arg_s0) {
    f32 temp_s0;
    u16 temp_r0;
    s32 h2 = 0;
    u16 temp_r0_2;
    u16 temp_r0_3;
    s32 obj;
    temp_r0 = M2C_FIELD(arg0, u16 *, 0x122);
    if (temp_r0 != h2) {
        temp_r0_2 = temp_r0 - 1;
        M2C_FIELD(arg0, u16 *, 0x122) = temp_r0_2;
        // kind: the object field is read before the flag tests, so the load comes ahead of both branches
        bool h0 = temp_r0_2 == h2;
        obj = M2C_FIELD(arg0, s32 *, 0x134);
        if ((h0) && (M2C_FIELD(arg0, u8 *, 0xF9) != h2)) {
            if (M2C_FIELD(arg0, u8 *, 0xF8) != h2) {
                sub_main_0044FFC4(1.0f);
            } else {
                s32 h1 = h2;
                sub_main_0044FC88(obj, h1, -1, h2);
            }
        }
    }
    if ((sub_main_0044D4FC(M2C_FIELD(arg0, s32 *, 0x130), -1) != h2) && (sub_main_0044D4FC(M2C_FIELD(arg0, s32 *, 0x134), -1) != h2) && (M2C_FIELD(M2C_FIELD(arg0, u8 **, h2), s32 (**)(u8 *), 0x44)(arg0) != h2)) {
        if (M2C_FIELD(arg0, u16 *, 0x120) == h2) {
            M2C_FIELD(arg0, u16 *, 0x120) = (u16) (sub_main_0048AF80(M2C_FIELD(arg0, u16 *, 0x126)) + M2C_FIELD(arg0, u16 *, 0x124));
        }
        temp_s0 = M2C_FIELD(arg0, f32 *, 0x12C) - arg_s0;
        M2C_FIELD(arg0, f32 *, 0x12C) = temp_s0;
        if (!(temp_s0 >= 0.0f)) {
            M2C_FIELD(arg0, f32 *, 0x12C) = (f32) ((f32) ((u32) sub_main_0048AF80(M2C_FIELD(arg0, u16 *, 0x12A)) + M2C_FIELD(arg0, u16 *, 0x128)) * 0.01f);
            temp_r0_3 = M2C_FIELD(arg0, u16 *, 0x120);
            if ((u32) temp_r0_3 > 1U) {
                Step1(arg0);
            } else if (temp_r0_3 == 1) {
                M2C_FIELD(M2C_FIELD(arg0, u8 **, h2), s32 (**)(u8 *), 0x40)(arg0);
                M2C_FIELD(arg0, u16 *, 0x122) = 0xFU;
            }
            M2C_FIELD(arg0, u16 *, 0x120) = (u16) (M2C_FIELD(arg0, u16 *, 0x120) - 1);
        }
    }
    sub_main_0048F3F0(arg0);
    sub_main_004902C4(arg0);
}
