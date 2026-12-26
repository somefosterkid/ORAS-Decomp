//@flags: fpreg
//! 0x0041D848 sub_main_0041D848
#include "types.h"
#include "InlineCopy.h"
#include "main/Unk_main_struct_00325A64.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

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
extern "C" s32 sub_main_00325C64(Unk_main_struct_00325A64 *, int);
extern "C" s32 sub_main_0041D620(...);



extern "C" s32 sub_main_0041D848(u8 *arg0, u8 *arg1) {
    Unk_main_struct_00325A64 sp4;
    s32 temp_r2;
    s32 var_r6;
    u8 temp_r3;
    u8 var_r0;
    u8 *temp_r0;
    u8 *temp_r1;
    var_r6 = 0;
    u8 *arg1_in1 = arg1;
    u8 *arg1_in2 = arg1;
    if (((u32) M2C_FIELD(arg1_in2, u32 *, 8) <= 0x7D00U) && ((u32) M2C_FIELD(arg1_in1, u32 *, 0xC) <= 0xFAU)) {
        temp_r3 = M2C_FIELD(arg0, u8 *, 5);
        if ((u32) temp_r3 > (u32) M2C_FIELD(arg0, u8 *, 6)) {
            var_r0 = 0;
            if (IsIndexValid(0, (u32) temp_r3)) {
loop_8:
                if (M2C_FIELD(((M2C_FIELD(arg0, s32 *, 8)) + ((var_r0 * 0x2C) + 7)), u8 *, 0) != 0) {
                    var_r0 += 1;
                    if ((u32) temp_r3 <= (u32) var_r0) {
                    } else {
                        goto loop_8;
                    }
                } else {
                    M2C_FIELD(((M2C_FIELD(arg0, s32 *, 8)) + (var_r0 * 0x2C)), s32 *, 0) = M2C_FIELD(arg1_in1, s32 *, 4);
                    {
                        u32 *g_8 = &M2C_FIELD(arg1_in1, u32 *, 8);
                        M2C_FIELD((M2C_FIELD(arg0, s32 *, 8) + ((var_r0 * 0x2C) + 4)), s16 *, 0) = (s16) g_8[0];
                        M2C_FIELD((M2C_FIELD(arg0, s32 *, 8) + ((var_r0 * 0x2C) + 6)), s8 *, 0) = (s8) g_8[1];
                        M2C_FIELD((M2C_FIELD(arg0, s32 *, 8) + ((var_r0 * 0x2C) + 7)), u8 *, 0) = M2C_FIELD(arg1_in1, u8 *, 0);
                        u8 var_r0_in = var_r0;
                        temp_r0 = (u8 *) (sub_main_00325C64(&sp4, 0) - 4);
                        temp_r1 = M2C_FIELD(arg0, u8 * *, 8) + ((var_r0_in * 0x2C) + 8);
                        var_r6 = 1;
                        CopyBlockTo<f32, 8>((f32 *) &M2C_FIELD(temp_r1, f32 *, 0), (const f32 *) &M2C_FIELD(temp_r0, f32 *, 0));
                        M2C_FIELD(temp_r1, s32 *, 0x20) = (s32) M2C_FIELD(temp_r0, s32 *, 0x20);
                        M2C_FIELD(arg0, u8 *, 6) = (u8) (M2C_FIELD(arg0, u8 *, 6) + 1);
                        if (M2C_FIELD(arg0, u8 *, 7) == 1) {
                            sub_main_0041D620(arg0, M2C_FIELD(arg0, s32 *, 8) + (var_r0_in * 0x2C));
                        }
                    }
                }
            }
        } else {
            goto block_13;
        }
    } else {
block_13:
        sub_00126174(0, 0, 0);
    }
    return var_r6;
}
