//@flags: fpreg
//! DllField:0x000DBE90 sub_DllField_000DBE90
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


extern "C" s32 sub_DllField_00000530(void* p);
extern "C" s32 sub_DllField_000009B8(s32, s32 *);
extern "C" s32 sub_DllField_00000EB8(void *a, s32 b);
extern "C" s32 sub_DllField_00001760(...);
extern "C" s32 sub_DllField_00005AE0(u8 **, u8 **);
extern "C" s32 sub_DllField_00005AE8(u8 **, u8 **);
extern "C" s32 sub_DllField_0007C8F0(s32 *, s32 *);
extern "C" s32 sub_DllField_00082F68(s32 *, s32);








extern s32 sub_00372AC4;

//! DllField:0x000DBE90 sub_DllField_000DBE90
extern "C" s32 sub_DllField_000DBE90(s32 arg0, u8 *arg1, u8 *arg2, u8 *arg3) {
    u8*arg1_c = arg1;
    s32 sp0[3];
    s32 *temp_r7;
    s32 *temp_r7_c;
    void *temp_r0_6;
    void *temp_r0_7;
    void *temp_r8;
    u32 var_r4;
    u32 var_r4_2;
    u32 var_r4_3;
    u32 var_r4_4;
    u32 var_r6;
    u32 var_r6_2;
    u8 **temp_r0_5;
    u8 **temp_r0_8;
    u8 *temp_r6_2;

    temp_r8 = M2C_FIELD(M2C_FIELD(arg2, u8 **, 0x14), void **, 0x34);
    u8 *ptr0 = M2C_FIELD(M2C_FIELD(arg3, u8 **, 0x8B4), u8 **, 0x10);
    temp_r7 = M2C_FIELD(ptr0, s32 **, 0x10C);
    temp_r7_c = temp_r7;
    if (M2C_FIELD(arg1_c, u16 *, 0x132) == 0) {
        var_r4 = 0;
        do {
            s32 *e = (s32 *)(arg1_c + (var_r4 * 0x1C) + 0x34);
            if (*e != 0) {
                sub_DllField_000009B8(*e, sp0);
                if (sub_DllField_00082F68(sp0, *temp_r7_c) == 0) {
                    sub_DllField_0007C8F0(temp_r7_c, sp0);
                }
                void* a_75 = temp_r8;
                sub_DllField_00000EB8(a_75, *e);
            }
            var_r4 += 1;
        } while (var_r4 < 9U);
        M2C_FIELD(arg1, u16 *, 0x132) = (u16) (M2C_FIELD(arg1, u16 *, 0x132) + 1);
        return 0;
    }
    var_r6 = 0;
    do {
        u8 ***e = (u8 ***)(arg1_c + (var_r6 * 0x1C) + 0x34);
        if (e[0] != 0) {
            sub_DllField_00005AE0(e[0], e[1]);
            sub_DllField_00005AE8(e[0], e[1]);
            if (e[1] != 0) {
                M2C_FIELD(*e[1], s32 (**)(u8 **), 4)(e[1]);
                e[1] = 0;
            }
            if (e[0] != 0) {
                M2C_FIELD(*e[0], s32 (**)(u8 **), 4)(e[0]);
            }
            e[0] = 0;
            M2C_FIELD(e, s32 *, 8) = 0x04040404;
        }
        var_r6 += 1;
    } while (var_r6 < 9U);
    var_r4_2 = 0;
    do {
        sub_DllField_00001760(M2C_FIELD((arg1_c + (var_r4_2 * 4)), s32 *, 0), &sub_00372AC4);
        M2C_FIELD((arg1_c + (var_r4_2 * 4)), s32 *, 0) = 0;
        var_r4_2 += 1;
    } while (var_r4_2 < 6U);
    var_r6_2 = 0;
    do {
        var_r4_3 = 0;
loop_14:
        temp_r0_5 = M2C_FIELD((M2C_FIELD((M2C_FIELD(arg1_c, s32 *, 0x18) + (var_r6_2 * 4)), s32 *, 0) + (var_r4_3 * 4)), u8 ***, 0);
        if (temp_r0_5 != 0) {
            M2C_FIELD(*temp_r0_5, s32 (**)(u8 **), 4)(temp_r0_5);
            M2C_FIELD((M2C_FIELD((M2C_FIELD(arg1_c, s32 *, 0x18) + (var_r6_2 * 4)), s32 *, 0) + (var_r4_3 * 4)), s32 *, 0) = 0;
        }
        var_r4_3 += 1;
        if (var_r4_3 < 0xCU) {
            goto loop_14;
        }
        temp_r0_6 = M2C_FIELD((M2C_FIELD(arg1_c, s32 *, 0x18) + (var_r6_2 * 4)), void **, 0);
        if (temp_r0_6 != 0) {
            sub_DllField_00000530(temp_r0_6);
            M2C_FIELD((M2C_FIELD(arg1_c, s32 *, 0x18) + (var_r6_2 * 4)), s32 *, 0) = 0;
        }
        var_r6_2 += 1;
    } while (var_r6_2 < 6U);
    temp_r0_7 = M2C_FIELD(arg1_c, void **, 0x18);
    if (temp_r0_7 != 0) {
        sub_DllField_00000530(temp_r0_7);
        M2C_FIELD(arg1_c, s32 *, 0x18) = 0;
    }
    var_r4_4 = 0;
    do {
        temp_r6_2 = arg1_c + (var_r4_4 * 4);
        temp_r0_8 = M2C_FIELD(temp_r6_2, u8 ***, 0x1C);
        if (temp_r0_8 != 0) {
            M2C_FIELD(*temp_r0_8, s32 (**)(u8 **), 4)(temp_r0_8);
        }
        var_r4_4 += 1;
        M2C_FIELD(temp_r6_2, u8 ***, 0x1C) = 0;
    } while (var_r4_4 < 6U);
    return 1;
}
