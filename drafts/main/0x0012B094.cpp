//@flags: O2
//! 0x0012B094 sub_main_0012B094
#include "types.h"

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
extern "C" u8 * sub_main_00364258(const void *);


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_main_00138D54(u32);
extern "C" s32 sub_main_001394A4(u8 *);
extern "C" s32 sub_main_0014BFC8(...);
extern "C" s32 sub_main_0014D474(u8 *, u32);





static __forceinline bool Ask1(u8 *temp_r3, u8 *temp_r8) {
    if ((temp_r3 == 0) && (M2C_FIELD(temp_r8, u8 **, 0xC4) == 0)) {
        return true;
    }
    return false;
}

static __forceinline s32 Busy_0012B094(u8 *self)
{
    s32 i = 0;
    do {
        u8 t = M2C_FIELD(sub_main_00364258((self + (i * 4))), u8 *, 0x48);
        if (t == 1 || t == 3) {
            return 1;
        }
    } while (++i < 2);
    return 0;
}
extern "C" void sub_main_0012B094(u8 *arg0) {
    s32 sp0[2];
    s32 var_r4;
    u32 temp_r0_2;
    u32 temp_r0_2_c;
    u32 temp_r0_3;
    u32 temp_r5;
    u32 var_r4_2;
    u32 var_r7;
    u8 temp_r0;
    u8 *temp_r0_4;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r1_4;
    u8 *temp_r2;
    u8 *temp_r3;
    u8 *temp_r8;
    var_r4 = 0;
    do {
        sub_main_0014BFC8(M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0x34));
        var_r4 += 1;
    } while (var_r4 < 2);
    if (!Busy_0012B094(arg0)) {
            if (M2C_FIELD(arg0, s32 (**)(s32 *), 0x40) != 0) {
                M2C_FIELD(arg0, s32 (**)(s32 *), 0x40) = 0;
            }
            if (M2C_FIELD(arg0, s32 *, 0x44) != 0) {
                M2C_FIELD(arg0, s32 *, 0x44) = 0;
            }
            if ((M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), u8 *, 0x48) == 0) && (M2C_FIELD(arg0, u8 *, 0x1C) != 0)) {
                temp_r0_2 = M2C_FIELD(arg0, u32 *, 0x28);
                temp_r0_2_c = temp_r0_2;
                if (temp_r0_2_c != 0xFFFF) {
                    temp_r1 = M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 4), u8 **, 0x10);
                    if ((u32) M2C_FIELD(temp_r1, u32 *, 4) > temp_r0_2_c) {
                        temp_r0_3 = M2C_FIELD(temp_r1, u32 *, 0) + (temp_r0_2_c * 0x48);
                        if (temp_r0_3 != 0) {
                            sub_main_00138D54(temp_r0_3);
                        }
                    }
                }
                if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
                    var_r7 = 0;
                    if (IsIndexValid(0, (u32) M2C_FIELD(arg0, u32 *, 0x24))) {
                        do {
                            temp_r0_4 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x20) + (var_r7 * 8)), u8 **, 0);
                            if (temp_r0_4 != 0) {
                                temp_r8 = M2C_FIELD(temp_r0_4, u8 **, 4);
                                temp_r3 = M2C_FIELD(temp_r8, u8 **, 0xC0);
                                { u8 * rc = M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 4), u8 **, 0x14); temp_r1_2 = rc; }
                                if (Ask1(temp_r3, temp_r8)) {
                                } else if ((M2C_FIELD(temp_r8, u8 **, 0xC4) != 0) && (temp_r3 != 0)) {
                                    M2C_FIELD(temp_r1_2, u16 *, 6) = (u16) (M2C_FIELD(temp_r1_2, u16 *, 6) - 1);
                                    temp_r2 = M2C_FIELD(M2C_FIELD(temp_r0_4, u8 **, 4), u8 **, 0xC0);
                                    temp_r1_4 = M2C_FIELD(M2C_FIELD(temp_r0_4, u8 **, 4), u8 **, 0xC4);
                                    M2C_FIELD(M2C_FIELD(temp_r2, u8 **, 4), u8 **, 0xC4) = temp_r1_4;
                                    M2C_FIELD(M2C_FIELD(temp_r1_4, u8 **, 4), u8 **, 0xC0) = temp_r2;
                                    u8 * kept = 0;
                                    { u8 **at_4 = &M2C_FIELD(M2C_FIELD(temp_r0_4, u8 **, 4), u8 **, 0xC4); *at_4 = kept; }
                                    M2C_FIELD(M2C_FIELD(temp_r0_4, u8 **, 4), u8 **, 0xC0) = 0;
                                }
                                temp_r5 = M2C_FIELD(temp_r8, u32 *, 0xAC);
                                var_r4_2 = 0;
                                while (temp_r5 > var_r4_2) {
                                    sub_main_0014D474(temp_r8, var_r4_2);
                                    var_r4_2 += 1;
                                }
                                sub_main_001394A4(temp_r8);
                            }
                            var_r7 += 1;
                        } while ((u32) M2C_FIELD(arg0, u32 *, 0x24) > var_r7);
                        if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
                            goto block_34;
                        }
                    } else {
block_34:
                        _ZdlPv(M2C_FIELD(arg0, s32 *, 0x20));
                        M2C_FIELD(arg0, s32 *, 0x20) = 0;
                    }
                }
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x60) = 0;
                M2C_FIELD(arg0, u8 *, 0x1C) = 0U;
            }
    } else if (M2C_FIELD(arg0, s32 (**)(s32 *), 0x40) != 0) {
        sp0[0] = M2C_FIELD(arg0, s32 *, 0x20);
        sp0[1] = M2C_FIELD(arg0, s32 *, 0x44);
        if (M2C_FIELD(arg0, s32 (**)(s32 *), 0x40)(&sp0[0]) != 0) {
            M2C_FIELD(arg0, s32 (**)(s32 *), 0x40) = 0;
            M2C_FIELD(arg0, s32 *, 0x44) = 0;
        }
    }
}
