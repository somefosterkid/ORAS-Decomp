//@flags: fpreg
//! DllBattle:0x000153E8 sub_DllBattle_000153E8
#include "types.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

struct Unk_PostmanPokeObj;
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


extern "C" void *sub_DllBattle_00000258(u32, u32);
extern "C" u32 sub_DllBattle_00000388(void *);
extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_000003C0(s32, s8, int);
extern "C" s32 sub_DllBattle_00000400(void *p);
extern "C" s32 sub_DllBattle_00000420(int, u8);
extern "C" s32 sub_DllBattle_00000478(void *, int);
extern "C" u32 sub_DllBattle_00000690(u32);
extern "C" s32 sub_DllBattle_000006A0(void *);
extern "C" s32 sub_DllBattle_00000708(u32);
extern "C" s32 sub_DllBattle_00000710(void* a, Unk_PostmanPokeObj* o);
extern "C" s32 sub_DllBattle_00000718(u32, u32);
extern "C" s32 sub_DllBattle_00000720(u8);
extern "C" s32 sub_DllBattle_00000728(...);
extern "C" s32 sub_DllBattle_00000730(const void*);
extern "C" s32 sub_DllBattle_00000738(const void *, int);
extern "C" s32 sub_DllBattle_00000740(void *);
extern "C" s32 sub_DllBattle_00000748(void *);
extern "C" s32 sub_DllBattle_00000750(void *, u32);
extern "C" s32 sub_DllBattle_0007399C(u8 *);
extern "C" s32 sub_DllBattle_00076C38(u8 *, int);
extern "C" s32 sub_DllBattle_00077C40(...);
extern "C" s32 sub_DllBattle_0007A934(u8 *, int);
extern "C" s32 sub_DllBattle_000ADE00(u8 *, s32, int);
























extern u8 data_DllBattle_000DB25B[];
extern s32 data_DllBattle_001092B0;

static inline void TwinHeld(u32 temp_r4_2, u32 temp_r8_2, u32 var_r5_2, int kHeld)
{
    if (!(temp_r4_2 <= kHeld)) {
      do {
      sub_DllBattle_00000400(sub_DllBattle_00000258(temp_r8_2, var_r5_2));
      var_r5_2 += 1;
      } while (temp_r4_2 > var_r5_2);
    }
}

static __forceinline bool Op1(const u32 &a, const u32 &b) { return a <= b; }
static __forceinline bool Op2(const u32 &a, const u32 &b) { return a <= b; }
static __forceinline u8 Op3(const u8 &a, const u8 &b) { return a & b; }
static __forceinline u8 Op4(u8 a, const u8 &b) { return a & b; }
static inline void Forms_sub_DllBattle_000153E8(u8 *arg0, u8 *temp_r0) {
    u8 v_0;
    u32 temp_r8_2_in;
    u8 *arg0_in;
    s32 sp8_in;
    u32 sp0;
    u8 *sp4;
    s32 sp8;
    s32 spC;
    void *temp_r0_11;
    s32 temp_r0_3;
    void *temp_r0_5;
    void *temp_r0_6;
    void *temp_r0_9;
    s32 temp_r4_3;
    const void *temp_r6_3;
    s32 temp_sl;
    const void *temp_sl_2;
    void *temp_sl_3;
    s32 temp_sl_4;
    s32 var_r6;
    u32 temp_r0_10;
    u32 temp_r0_2;
    u32 temp_r0_4;
    u32 temp_r0_7;
    u32 temp_r0_8;
    u32 temp_r4_2;
    u32 temp_r6;
    u32 temp_r6_5;
    u32 temp_r8_2;
    u32 var_r0_3;
    u32 var_r0_4;
    u32 var_r4_2;
    u32 var_r4_3;
    u32 var_r4_4;
    u32 var_r5;
    u32 var_r5_2;
    u32 var_r5_3;
    u32 var_r5_4;
    u32 var_r7;
    u8 temp_fp_2;
    u8 temp_r1;
    u8 temp_r1_2;
    u8 temp_r4;
    u8 temp_r8;
    u8 temp_r8_3;
    s32 var_r0;
    s8 var_r0_2;
    s32 var_r4_5;
    u8 var_r7_2;
    u8 *temp_fp;
    u8 *temp_r2;
    u8 *temp_r5;
    u8 *temp_r6_2;
    u8 *temp_sl_5;
    u8 *var_r4;
    u8 *var_r5_5;
    if (M2C_FIELD(temp_r0, u8 *, 0x4B) != 1) {
        temp_r1 = M2C_FIELD(temp_r0, u8 *, 0);
        if (temp_r1 == 0 || temp_r1 == 1) {
            temp_r4 = M2C_FIELD(arg0, u8 *, 0x815);
            v_0 = M2C_FIELD((data_DllBattle_000DB25B + temp_r4), u8 *, 0);
            temp_fp = arg0 + 0x400 + 0x28;
            sp4 = temp_fp;
            temp_r8 = v_0;
            sp0 = M2C_FIELD((temp_fp + (temp_r4 * 4)), u32 *, 0x74);
            if (!((u32) temp_r4 < 4U)) {
                sub_DllBattle_000003A8(0, 0, 0);
            }
            temp_r5 = temp_fp + (temp_r4 * 0x1C) + 4;
            temp_r6 = sub_DllBattle_00000690(sp0);
            sub_DllBattle_00000708(M2C_FIELD(&data_DllBattle_001092B0, u32 *, 4));
            for (var_r7 = 0; temp_r6 > var_r7; var_r7 += 1) {
                var_r0 = 0;
                if (IsIndexValid(0, temp_r6)) {
                    do {
                        if (!((u32) M2C_FIELD(temp_r5, u8 *, 0x18) <= (u8)((u32) var_r0))) {
                            var_r4 = M2C_FIELD((temp_r5 + (var_r0 * 4)), u8 **, 0);
                        } else {
                            var_r4 = 0;
                        }
                        if (M2C_FIELD(var_r4, u8 *, 0x19) == (temp_r8 + var_r7)) {
                            sub_DllBattle_00076C38(var_r4, 1);
                            sub_DllBattle_00000710(M2C_FIELD(&data_DllBattle_001092B0, void **, 4), M2C_FIELD(var_r4, Unk_PostmanPokeObj **, 0));
                            M2C_FIELD((temp_r0 + 0x100 + 0x55 + var_r7), s8 *, 0) = (s8) ((u32) (Op4(M2C_FIELD(var_r4, u8 *, 0x1B), 0x80)) >> 7);
                            break;
                        }
                        var_r0 += 1;
                    } while (temp_r6 > (u32) var_r0);
                }
            }
            sub_DllBattle_00000718(sp0, M2C_FIELD(&data_DllBattle_001092B0, u32 *, 4));
            temp_r8_2 = M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x815) * 4)), u32 *, 0x49C);
            if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), u8 *, 0) == 1 && sub_DllBattle_00000720(M2C_FIELD(arg0, u8 *, 0x888)) != 0) {
                temp_r8_2_in = temp_r8_2;
                arg0_in = arg0;
                temp_r0_2 = sub_DllBattle_00000690(temp_r8_2_in);
                var_r4_2 = 0;
                temp_sl = M2C_FIELD(M2C_FIELD(arg0_in, u8 **, 0x38), s32 *, 0x40);
                temp_r6_2 = M2C_FIELD(arg0_in, u8 **, 0x10) + 4;
                if (!((s32)((s64) temp_r0_2) <= (s32)0)) {
                    do {
                        sub_DllBattle_00000728(sub_DllBattle_00000258(temp_r8_2, var_r4_2), 2, M2C_FIELD(temp_r6_2, u16 *, 0x16), temp_sl);
                        var_r4_2 += 1;
                    } while (temp_r0_2 > var_r4_2);
                }
            }
            temp_r4_2 = sub_DllBattle_00000690(temp_r8_2);
            if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), u8 *, 0) == 1) {
                var_r5 = 0;
                if (!(temp_r4_2 <= var_r5)) {
                    for (; var_r5 < temp_r4_2; var_r5 += 1) {
                        temp_r6_3 = sub_DllBattle_00000258(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), u32 *, 0x4C), var_r5);
                        temp_sl_2 = sub_DllBattle_00000258(temp_r8_2, var_r5);
                        temp_r0_3 = sub_DllBattle_00000730(temp_r6_3);
                        if (sub_DllBattle_000003C0(M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x5C), temp_r0_3, 0x11) == 0) {
                            sub_DllBattle_00000738(temp_sl_2, temp_r0_3);
                        } else if (!(sub_DllBattle_00000730(temp_sl_2) == temp_r0_3)) {
                            sub_DllBattle_00000738(temp_sl_2, 0);
                        }
                    }
                }
            }
            var_r5_2 = 0;
            TwinHeld(temp_r4_2, temp_r8_2, var_r5_2, 0);
            temp_r0_4 = sub_DllBattle_00000690(temp_r8_2);
            for (var_r5_3 = 0; var_r5_3 < temp_r0_4; var_r5_3 += 1) {
                temp_r0_5 = sub_DllBattle_00000258(temp_r8_2, var_r5_3);
                if (sub_DllBattle_00000740(temp_r0_5) == 0x2CC) {
                    sub_DllBattle_00000478(temp_r0_5, 0);
                }
            }
            var_r5_4 = 0;
            if (!(Op2(temp_r4_2, 0U))) {
                do {
                    temp_sl_3 = sub_DllBattle_00000258(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), u32 *, 0x4C), var_r5_4);
                    temp_r0_6 = sub_DllBattle_00000258(temp_r8_2, var_r5_4);
                    if (sub_DllBattle_00000748(temp_r0_6) == 0) {
                        u32 temp_r6_4 = sub_DllBattle_00000388(temp_sl_3);
                        temp_r0_7 = sub_DllBattle_00000388(temp_r0_6);
                        if (temp_r6_4 < temp_r0_7) {
                            temp_sl_4 = sub_DllBattle_000006A0(temp_sl_3);
                            if (temp_sl_4 == sub_DllBattle_000006A0(temp_r0_6)) {
                                sub_DllBattle_00000750(temp_r0_6, temp_r0_7 - temp_r6_4);
                            }
                        }
                    }
                    var_r5_4 += 1;
                } while (var_r5_4 < temp_r4_2);
            }
            sub_DllBattle_00000718(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), u32 *, 0x4C), temp_r8_2);
            if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), u8 *, 0) == 0) {
                temp_r4_3 = (Op3(M2C_FIELD(arg0, u8 *, 0x815), 1)) ^ 1;
                sub_DllBattle_000ADE00(sp4, temp_r4_3, 1);
                temp_r6_5 = M2C_FIELD((arg0 + (temp_r4_3 * 4)), u32 *, 0x49C);
                temp_r0_8 = sub_DllBattle_00000690(temp_r6_5);
                var_r4_3 = 0;
                if (!(Op1(temp_r0_8, 0U))) {
                    do {
                        temp_r0_9 = sub_DllBattle_00000258(temp_r6_5, var_r4_3);
                        if (!(sub_DllBattle_00000740(temp_r0_9) != 0x2CC)) {
                            sub_DllBattle_00000478(temp_r0_9, 0);
                        }
                        var_r4_3 += 1;
                    } while (var_r4_3 < temp_r0_8);
                }
                temp_r0_10 = sub_DllBattle_00000690(temp_r6_5);
                for (var_r4_4 = 0; var_r4_4 < temp_r0_10; var_r4_4 += 1) {
                    temp_r0_11 = sub_DllBattle_00000258(temp_r6_5, var_r4_4);
                    if (!(sub_DllBattle_00000740(temp_r0_11) != 0x17E)) {
                        sub_DllBattle_00000478(temp_r0_11, 0);
                    }
                    if (!(sub_DllBattle_00000740(temp_r0_11) != (0x17E | (0x17E >> 2)))) {
                        sub_DllBattle_00000478(temp_r0_11, 0);
                    }
                }
                sub_DllBattle_00000718(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), u32 *, 0x50), temp_r6_5);
            }
        }
        if (!(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), u8 *, 0) == 4)) {
            sp4 = 0;
            var_r0_2 = 0;
        } else {
            return;
        }
        for (;;) {
            temp_r1_2 = M2C_FIELD(arg0, u8 *, 0x815);
            if (temp_r1_2 == (u8)var_r0_2) {
                var_r0_3 = 0;
            } else if ((temp_r1_2 << 0x1F) == (var_r0_2 << 0x1F)) {
                var_r0_3 = 2;
            } else if (!((u32) var_r0_2 > 1U)) {
                var_r0_3 = 1;
            } else {
                var_r0_3 = 3;
            }
            sp0 = var_r0_3;
            sp8 = var_r0_3 * 3;
            sub_DllBattle_00077C40((var_r0_3 * 6) + 0x161 + M2C_FIELD(arg0, u8 **, 0x10));
            if (!((u32) (u8) var_r0_3 >= 4U)) {
                var_r0_4 = 0;
                for (;;) {
                    temp_r2 = arg0 + var_r0_4;
                    if (M2C_FIELD(temp_r2, u8 *, 0x7EC) != (u8) var_r0_3 && M2C_FIELD(temp_r2, u8 *, 0x7ED) != (u8) var_r0_3) {
                        var_r0_4 += 2;
                        if (var_r0_4 >= 0xAU) {
                            break;
                        }
                    } else {
                        {
                            u8 * val = arg0 + 0x88;
                            if (!(sp0 < 4U)) {
                                sub_DllBattle_000003A8(0, 0, 0);
                            }
                            temp_sl_5 = ((u8 *) (val + (sp0 * 0x1C))) + 4;
                            temp_fp_2 = M2C_FIELD(((u8 *) (val + (sp0 * 0x1C))), u8 *, 0x1C);
                        }
                        spC = (s32) M2C_FIELD((data_DllBattle_000DB25B + sp0), u8 *, 0);
                        sp8_in = sp8;
                        var_r7_2 = 0;
                        var_r4_5 = 0;
                        var_r6 = 0;
                        if (!((u32) temp_fp_2 <= 0U)) {
                            for (; (u32) var_r4_5 < (u32) temp_fp_2; var_r4_5 += 1) {
                                if (!((u32) M2C_FIELD(temp_sl_5, u8 *, 0x18) <= (u8)((u32) var_r4_5))) {
                                    var_r5_5 = M2C_FIELD((temp_sl_5 + (var_r4_5 * 4)), u8 **, 0);
                                } else {
                                    var_r5_5 = 0;
                                }
                                temp_r8_3 = M2C_FIELD(var_r5_5, u8 *, 0x19) - spC;
                                var_r6 += sub_DllBattle_0007A934(var_r5_5, 0xD);
                                var_r7_2 += sub_DllBattle_0007A934(var_r5_5, 0xE);
                                if (sub_DllBattle_0007A934(var_r5_5, 0xD) == 0) {
                                    M2C_FIELD((M2C_FIELD(arg0, u8 **, 0x10) + (sp8_in * 2) + (temp_r8_3 + 0x100 + 0x61)), s8 *, 0) = 2;
                                } else if (!(sub_DllBattle_0007399C(var_r5_5) == 0)) {
                                    M2C_FIELD((M2C_FIELD(arg0, u8 **, 0x10) + (sp8_in * 2) + (temp_r8_3 + 0x100 + 0x61)), s8 *, 0) = 1;
                                }
                            }
                        }
                        M2C_FIELD((M2C_FIELD(arg0, u8 **, 0x10) + ((sp0 * 4) + 0x17C)), s32 *, 0) = sub_DllBattle_00000420(var_r6 * 0x64, var_r7_2);
                        break;
                    }
                }
                var_r0_2 = (u8) (sp4 + 1);
            } else {
                var_r0_2 = (u8) (sp4 + 1);
            }
            sp4 = (u8 *) var_r0_2;
            if (!((u32) var_r0_2 < 4U)) {
                return;
            }
        }
    } else {
        return;
    }
}
extern "C" void sub_DllBattle_000153E8(s32 arg1, u8 *arg0) {
    u8 * h0_2 = arg0;
    h0_2 = h0_2;
    h0_2 = M2C_FIELD(h0_2, u8 **, 0x10);
    u8 *temp_r0;
    temp_r0 = h0_2;
    u8 * h0_0 = temp_r0;
    u8 * h0_1 = arg0;
    return Forms_sub_DllBattle_000153E8(h0_1, h0_0);
}
