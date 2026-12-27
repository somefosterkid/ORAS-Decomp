//! DllBattle:0x0006DDDC sub_DllBattle_0006DDDC
#include "types.h"
#include "DllBattle/Unk_DllBattle_Flow6DDDC.h"
#include "proto/sub_DllBattle_0007A770.h"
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


extern "C" s32 sub_DllBattle_0006B618(int, int);
extern "C" bool sub_DllBattle_00070FD0(u8 *);
extern "C" s32 sub_DllBattle_0007126C(int, u8);
extern "C" s32 sub_DllBattle_0007132C(...);
extern "C" s32 sub_DllBattle_000715CC(s32);
extern "C" s32 sub_DllBattle_00071668(int);
extern "C" s32 sub_DllBattle_00071748(int, int);
extern "C" s32 sub_DllBattle_0007180C(int, u8);
extern "C" s32 sub_DllBattle_000718D0(s32);
extern "C" s32 sub_DllBattle_0007A934(u8 *, int);
extern "C" void sub_DllBattle_000716F0(void *flow, u32 event);
static __forceinline bool IsDead(u8 *p) {
    if (sub_DllBattle_0007A934(p, 0xD) == 0) {
        return true;
    }
    return false;
}

static inline void Part_sub_DllBattle_0006DDDC(u8 *arg0, u8 temp_r7) {
    u8 temp_r1_4;
    u8 *temp_r0_8;
    u8 temp_r1_3;
    temp_r0_8 = (arg0 + 0xC00) + 0x1C4;
    if (M2C_FIELD(arg0, u8 *, 0xDC8) != temp_r7) {
        u8 h2 = temp_r7;
        if (M2C_FIELD(arg0, u8 *, 0xDC8) == 4) {
            s32 ahead = M2C_FIELD((arg0 + 0xC00), s32 *, 0x1C4);
            M2C_FIELD(temp_r0_8, u8 *, 4) = temp_r7;
            M2C_FIELD((arg0 + 0xC00), s32 *, 0x1C4) = (s32) (ahead + 1);
        } else {
            temp_r1_3 = M2C_FIELD(temp_r0_8, u8 *, 5);
            if (temp_r1_3 != h2) {
                if (temp_r1_3 == 4) {
                    s32 ahead_2 = M2C_FIELD((arg0 + 0xC00), s32 *, 0x1C4);
                    M2C_FIELD(temp_r0_8, u8 *, 5) = h2;
                    M2C_FIELD((arg0 + 0xC00), s32 *, 0x1C4) = (s32) (ahead_2 + 1);
                } else {
                    temp_r1_4 = M2C_FIELD(temp_r0_8, u8 *, 6);
                    if (temp_r1_4 != h2) {
                        if (temp_r1_4 == 4) {
                            s32 ahead_2 = M2C_FIELD((arg0 + 0xC00), s32 *, 0x1C4);
                            M2C_FIELD(temp_r0_8, u8 *, 6) = h2;
                            M2C_FIELD((arg0 + 0xC00), s32 *, 0x1C4) = (s32) (ahead_2 + 1);
                        } else if (M2C_FIELD(temp_r0_8, u8 *, 7) != h2) {
                            if (M2C_FIELD(temp_r0_8, u8 *, 7) != 4) {
                            } else {
                                s32 ahead_2 = M2C_FIELD((arg0 + 0xC00), s32 *, 0x1C4);
                                M2C_FIELD(temp_r0_8, u8 *, 7) = h2;
                                M2C_FIELD((arg0 + 0xC00), s32 *, 0x1C4) = (s32) (ahead_2 + 1);
                            }
                        }
                    }
                }
            }
        }
    }
}
extern "C" s32 sub_DllBattle_0006DDDC(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3) {
    s8 h5 = 0xFFFF0000;
    u8 * h0 = arg1;
    Unk_DllBattle_Flow6DDDC *arg0_t;
    u16 sp0;
    s32 sp4;
    s32 var_r1;
    s32 var_r2;
    s32 var_r3;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 var_r0;
    s32 var_sb_2;
    u8 *temp_r1;
    u8 temp_r0_2;
    u8 temp_r1_4;
    u8 temp_r7;
    u8 *temp_r0;
    u8 *temp_r0_8;
    u8 *temp_r8;
    u8 *temp_r8_2;
    u8 temp_r1_3;
    arg0_t = (Unk_DllBattle_Flow6DDDC *)arg0;
    temp_r7 = sub_DllBattle_0007A770(M2C_FIELD(h0, u8 *, 0x19));
    temp_r0 = M2C_FIELD(arg0, u8 **, 4);
    temp_r1 = M2C_FIELD(temp_r0, u8 **, 0x10);
    s32 h11 = arg2;
    if (M2C_FIELD(temp_r1, u8 *, 0) == 0) {
        s32 h9 = 0x4000;
        temp_r0_2 = M2C_FIELD(temp_r0, u8 *, 0x815);
        if ((temp_r7 != temp_r0_2) && (((temp_r0_2 + 2) & 3) != temp_r7)) {
            s32 h12 = 0;
            var_r0 = h12;
        } else {
            var_r0 = 1;
        }
        u8 * arg0_in = arg0;
        temp_r8 = arg0_in + h9;
        u8 * h10 = temp_r8 + 0x37C;
        temp_r8_2 = h10;
        u8 * temp_r8_in = temp_r8;
        u8 *arg1_in1 = arg1;
        temp_r8 = temp_r8_in;
        if ((h11 == 0) && (!IsDead(arg1))) {
            temp_r0_3 = sub_DllBattle_00070FD0(temp_r8_2);
            sub_DllBattle_000718D0(temp_r0_3);
            sub_DllBattle_0007180C(2, M2C_FIELD(arg1_in1, u8 *, 0x19));
            sub_DllBattle_00071748(0x42, 0);
            if ((M2C_FIELD(arg1_in1, s32 *, 0x74) & 7) || (M2C_FIELD(arg1_in1, s32 *, 0x3C) & 7)) {
                sub_DllBattle_0006B618(0x42, 1);
            }
            sub_DllBattle_000716F0(arg0_t, 0xC);
            temp_r0_4 = sub_DllBattle_00071668(0x42);
            s8 h6 = temp_r0_4 != 0;
            sp4 = (h6);
            sub_DllBattle_000715CC(temp_r0_4);
            u8 * h4 = temp_r8;
            M2C_FIELD(h4, s32 *, 0x37C) = sp0;
            if (sp4 != 0) {
                return 0;
            }
        }
        if (!(M2C_FIELD(arg0, u8 *, 0x1093) & 4)) {
            s32 h3 = 0;
            if (arg3 == 0) {
                u8 * h8 = temp_r8_2;
                temp_r0_5 = sub_DllBattle_00070FD0(h8);
                sp0 = temp_r0_5;
                sub_DllBattle_000718D0(temp_r0_5);
                sub_DllBattle_0007126C(2, M2C_FIELD(arg1_in1, u8 *, 0x19));
                sub_DllBattle_00071748(0x53, 0);
                sub_DllBattle_000716F0(arg0, 0xD);
                temp_r0_6 = sub_DllBattle_00071668(0x53);
                if (temp_r0_6 != 0) {
                    var_sb_2 = 1;
                } else {
                    var_sb_2 = 0;
                }
                sub_DllBattle_000715CC(temp_r0_6);
                M2C_FIELD(temp_r8_2, s32 *, 0x0) = sp0;
                if (var_sb_2 == 0) {
                    goto block_24;
                }
            } else {
block_24:;
                var_r3 = 0xD0024;
                s32 h1 = var_r0 ^ h3;
                if ((h1) == 0) {
                    sp0 = h5;
                    var_r2 = 0x4E;
                    var_r1 = 0x6B;
block_39:;
                    sub_DllBattle_0007132C(M2C_FIELD(arg0, s32 *, 0xC), var_r1, var_r2, var_r3, sp0, sp4);
                } else if (*M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u8 **, 0x10) == 0) {
                    sp0 = (s32) M2C_FIELD(arg1_in1, u8 *, 0x19);
                    sp4 = 0xFFFF0000;
                    sub_DllBattle_0007132C(M2C_FIELD(arg1, s32 *, 0xC), 0x6B, 0x4B);
                }
            }
            M2C_FIELD(arg0, u8 *, 0x1093) = (u8) (M2C_FIELD(arg0, u8 *, 0x1093) | 4);
        }
    } else if (M2C_FIELD(temp_r1, u8 *, 0x48) != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x1093) & 4) {
        } else {
            var_r3 = 0xFFFF0000;
            var_r2 = 0xCC;
            var_r1 = 0x69;
            goto block_39;
        }
    }
    Part_sub_DllBattle_0006DDDC(arg0, temp_r7);
    return 1;
}
