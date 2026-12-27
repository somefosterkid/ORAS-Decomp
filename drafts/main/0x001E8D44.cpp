//@flags: fpreg
//! 0x001E8D44 sub_main_001E8D44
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


extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" u32 sub_main_0014FD54(const void *);
extern "C" s32 sub_main_00153310(...);
extern "C" s32 sub_main_00153344(const void*, u32);
extern "C" u32 sub_main_001E87F8(u8 *, int);
extern "C" s32 sub_main_001E9698(u8 *, const void *);
extern "C" s32 sub_main_004D1FA8(const void *);
extern "C" s32 sub_main_004D2914(const void *);
extern "C" s32 sub_main_004D3024(const void *, int);
extern "C" s32 sub_main_004D3094(const void*);










extern "C" s32 sub_main_001E8D44(u8 *arg0, const void *arg1) {
    s32 temp_r7;
    u8 *temp_r0_3_c;
    s32 temp_r2_2;
    u8 *temp_r0_3;
    s32 temp_r8;
    s32 temp_r8_2;
    s32 var_r0;
    s32 var_r6;
    u32 temp_r0_2;
    u32 temp_r0_2_c;
    u32 temp_r4;
    u32 temp_r4_c;
    u32 var_r4_2;
    s32 var_r4;
    u8 *temp_r0;
    s32 temp_r2;
    u8 *temp_r7_2;
    u8 *temp_r7_2_c3;
    u8 *temp_r7_2_c2;
    u8 *temp_r7_2_c;
    if (!(sub_main_004D3024(arg1, 2) == 0)) {
        var_r0 = 0x200;
    } else {
        temp_r7 = sub_main_00153310(arg1);
        temp_r8 = sub_main_004D3094(arg1);
        temp_r0 = M2C_FIELD(arg0, u8 **, 8);
        var_r6 = 0;
        if (!(temp_r0 == 0)) {
            u32 temp_sb;
            temp_r4 = sub_main_001E87F8(temp_r0, 6);
            temp_r4_c = temp_r4;
            u8 * held1 = M2C_FIELD(arg0, u8 **, 8);
            temp_sb = sub_main_001E87F8(held1, 7);
            temp_r0_2 = sub_main_0014FD54(arg1);
            temp_r0_2_c = temp_r0_2;
            if (temp_sb == 1) {
                goto block_8;
            }
            if (temp_sb == 2) {
                goto block_10;
            }
            goto block_12;
        }
        sub_00126174(0, 0, 0);
        var_r0 = 0x8000;
    }
    return var_r0;
block_8:
    if (!(temp_r4_c <= temp_r0_2_c)) {
        goto block_11;
block_10:
        if (temp_r4_c >= temp_r0_2_c) {
            goto block_12;
        }
block_11:
        var_r6 = 8;
    }
block_12:
    temp_r2 = temp_r7 + ((u32) (temp_r7 >> 0x1F) >> 0x1D);
    temp_r0_3 = M2C_FIELD(arg0, u8 **, 8);
    temp_r0_3_c = temp_r0_3;
    {
        s32 q1 = temp_r2 >> 3;
        s32 rhs_3 = q1;
        if (!(!(M2C_FIELD((temp_r0_3_c + rhs_3), u8 *, 0xA) & (1 << ((s32) (temp_r7 - (temp_r2 & ~7))))))) {
            var_r6 |= 0x10;
        }
    }
    temp_r2_2 = temp_r8 + ((u32) (temp_r8 >> 0x1F) >> 0x1D);
    var_r4 = 1;
    {
        s32 q2 = temp_r2_2 >> 3;
        s32 b2 = temp_r8 - (temp_r2_2 & ~7);
        u8 held1 = M2C_FIELD((temp_r0_3_c + q2), u8 *, 0x10A);
        if (!(!(held1 & (1 << b2)))) {
            var_r6 |= 0x20;
        }
    }
    if (!(sub_main_004D2914(arg1) <= 0)) {
        do {
            s32 temp_r3;
            s32 temp_r0_4;
            temp_r0_4 = sub_main_00153344(arg1, (u8)var_r4);
            temp_r3 = temp_r0_4 + ((u32) (temp_r0_4 >> 0x1F) >> 0x1D);
            var_r4 += 1;
            s32 rhs = (temp_r3 >> 3);
            s32 rhs_2 = rhs;
            s32 rhs_4 = (temp_r3 & ~7);
            u8 * h0 = M2C_FIELD(arg0, u8 **, 8) + rhs_2;
            if (!(!(M2C_FIELD((h0), u8 *, 0x8A) & (1 << (temp_r0_4 - rhs_4))))) {
                var_r6 |= 0x40;
            }
        } while (sub_main_004D2914(arg1) > (s32) var_r4);
    }
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), u8 *, 0x18E) != 0) {
        temp_r8_2 = sub_main_004D1FA8(arg1);
        var_r4_2 = 0;
loop_22:
        temp_r7_2 = M2C_FIELD(arg0, u8 **, 8);
        temp_r7_2_c3 = temp_r7_2;
        temp_r7_2_c2 = temp_r7_2_c3;
        temp_r7_2_c = temp_r7_2_c2;
        if (!(var_r4_2 < 8U)) {
            sub_00126174(0, 0, 0);
        }
        if (!(M2C_FIELD((temp_r7_2_c + var_r4_2), u8 *, 0x18E) == temp_r8_2)) {
            var_r4_2 += 1;
            if (var_r4_2 < 8U) {
                goto loop_22;
            }
            var_r6 |= 0x800;
        }
    }
    if (!(sub_main_001E9698(arg0, arg1) == 0)) {
        var_r6 |= 0x1000;
    }
    return var_r6;
}
