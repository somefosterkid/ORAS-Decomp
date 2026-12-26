//! 0x00353A2C sub_main_00353A2C
#include "types.h"
#include "Vec3.h"
#include "nw_ut_LinkIter.h"

// whether entry i of n exists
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" s32 _ZN2nw3lyt4Pane12SetTranslateEPK4Vec3(u8 *, f32 *);
extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" u64 sub_main_0030093C(s16, s16);
extern "C" s32 sub_main_0035331C(u8 *, u8 *);
extern "C" s32 sub_main_004C6060(u8 *);
extern "C" u8 *sub_main_004C9138(void* set, u32 idx);





static __forceinline u8 * Step1(u8 *arg0, Vec3 &sp4, u32 *temp_r8_5) {
    u8 *temp_r0_7;
    temp_r0_7 = sub_main_004C9138(M2C_FIELD(arg0, u8 **, 0x7C), *temp_r8_5);
                if (temp_r0_7 != 0) {
                    _ZN2nw3lyt4Pane12SetTranslateEPK4Vec3(temp_r0_7, &sp4.x);
                }
    return temp_r0_7;
}
static __forceinline u16 Step2(s16 temp_sb, s16 var_ip, s16 var_r2_2, u16 temp_r7_3, u8 *temp_r5_2_in, u8 *arg0_in) {
    u16 temp_r7_3_c;
    temp_r7_3_c = temp_r7_3;
                            if (((s32) temp_sb >= (s32) (var_ip - (temp_r7_3_c >> 1))) && ((s32) (var_r2_2 + (temp_r7_3_c >> 1)) >= (s32) temp_sb)) {
                                sub_main_0035331C(arg0_in, temp_r5_2_in);
                            }
    return temp_r7_3_c;
}
extern "C" void sub_main_00353A2C(u8 *arg0) {
    u8 * arg0_self = arg0;
    u8 *sp0;
    Vec3 sp4;
    s16 temp_ip;
    s16 temp_ip_2;
    s16 temp_ip_3;
    s16 temp_ip_4;
    s16 temp_r1;
    s16 temp_r1_3;
    s16 temp_r3;
    s16 temp_r7;
    s16 temp_r8;
    s16 temp_r8_2;
    s16 temp_r8_4;
    s16 temp_sb;
    s16 var_ip;
    s16 var_r0;
    s16 var_r0_2;
    s16 var_r2;
    s16 var_r2_2;
    s16 var_r2_3;
    s16 var_r3;
    s16 var_r3_2;
    s16 var_r7;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r8_3;
    s32 temp_sb_3;
    s32 var_r7_2;
    u16 temp_r1_2;
    u16 temp_r1_4;
    u16 temp_r1_4_c;
    u16 temp_r7_2;
    u16 temp_r7_3;
    u16 temp_r7_3_c;
    u16 temp_r7_6;
    u16 temp_sb_2;
    u16 temp_sl;
    u16 temp_sl_c;
    u16 temp_sl_2;
    u32 *temp_r8_5;
    u32 temp_ip_5;
    u32 temp_r3_2;
    u32 var_r0_3;
    u32 var_r0_4;
    u8 temp_r0_2;
    u8 temp_r0_3;
    u8 **temp_r0_4;
    u8 **temp_r0_5;
    u8 **temp_r0_6;
    u8 *temp_r0;
    u8 *temp_r0_7;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r7_4;
    u8 *temp_r7_5;
    u8 *var_r6;
    u8 *var_r6_2;
    var_r6 = M2C_FIELD(arg0_self, u8 **, 0x110);
    u8 * rhs = (arg0_self + 0x110);
    if (nw::ut::LinkIter<u8>(var_r6) != nw::ut::LinkIter<u8>((arg0_self + 0x110))) {
        do {
            temp_r5 = var_r6 - 0x18;
            if (M2C_FIELD(var_r6, u8 *, -4) != 0) {
                var_r2 = M2C_FIELD(arg0_self, s16 *, 0xF2);
                temp_r1 = M2C_FIELD(arg0_self, s16 *, 0xF0);
                var_r0 = M2C_FIELD(arg0_self, u16 *, 0xF6) + var_r2;
                var_r3 = M2C_FIELD(arg0_self, u16 *, 0xF4) + temp_r1;
                if ((s32) var_r0 < (s32) var_r2) {
                    temp_ip = var_r0;
                    var_r0 = var_r2;
                    var_r2 = temp_ip;
                }
                temp_sl = M2C_FIELD(temp_r5, u16 *, 0xC);
                temp_sl_c = temp_sl;
                temp_ip_2 = M2C_FIELD(temp_r5, s16 *, 8);
                if ((s32) var_r3 < (s32) temp_r1) {
                    var_r3 = temp_r1;
                }
                {
                    s16 rc = M2C_FIELD(arg0_self, s16 *, 0xC8) + M2C_FIELD(temp_r5, u16 *, 0xA);
                    temp_r7 = rc;
                }
                if (((s32) (temp_r1 - (temp_sl_c >> 1)) <= (s32) temp_ip_2) && ((s32) temp_ip_2 <= (s32) (var_r3 + (temp_sl_c >> 1)))) {
                    temp_r1_2 = M2C_FIELD(temp_r5, u16 *, 0xE);
                    if (((s32) temp_r7 >= (s32) (var_r2 - (temp_r1_2 >> 1))) && ((s32) (var_r0 + (temp_r1_2 >> 1)) >= (s32) temp_r7)) {
                    } else {
                        goto block_15;
                    }
                } else {
block_15:
                    temp_r7_2 = M2C_FIELD(temp_r5, u16 *, 0x10);
                    u32 arg1_185 = M2C_FIELD((M2C_FIELD(arg0_self, s32 *, 0x84) + (temp_r7_2 * 0x18)), u32 *, 0);
                    temp_r0 = sub_main_004C9138(M2C_FIELD(arg0_self, u8 **, 0x7C), arg1_185);
                    if (temp_r0 != 0) {
                        s8 *count = &M2C_FIELD(temp_r0, s8 *, 0xB7);
                        (*count) = (u8) ((*count) & 0xFE);
                    }
                    M2C_FIELD((M2C_FIELD(arg0_self, s32 *, 0x118) + temp_r7_2), s8 *, 0) = 0;
                    M2C_FIELD(temp_r5, s8 *, 0x14) = 0;
                    M2C_FIELD(temp_r5, u16 *, 0x10) = 0U;
                }
            }
            var_r6 = M2C_FIELD(var_r6, u8 **, 0);
        } while (nw::ut::LinkIter<u8>(var_r6) != nw::ut::LinkIter<u8>((arg0_self + 0x110)));
    }
    u8 *arg0_110 = arg0_self + 0x110;
    var_r6_2 = M2C_FIELD(arg0_110, u8 **, 0x0);
    if (nw::ut::LinkIter<u8>(var_r6_2) != nw::ut::LinkIter<u8>(arg0_self + 0x110)) {
        sp0 = arg0_self + 0x100;
        do {
            temp_r5_2 = var_r6_2 - 0x18;
            {
                u8 * temp_r5_2_in = temp_r5_2;
                u8 * arg0_in = arg0_self;
                u8 * arg0_in_self = arg0_in;
                if (M2C_FIELD(var_r6_2, u8 *, -4) == 0) {
                    var_ip = M2C_FIELD(arg0_in_self, s16 *, 0xF2);
                    temp_r3 = M2C_FIELD(arg0_in_self, s16 *, 0xF0);
                    var_r2_2 = M2C_FIELD(arg0_in_self, u16 *, 0xF6) + var_ip;
                    var_r7 = M2C_FIELD(arg0_in_self, u16 *, 0xF4) + temp_r3;
                    if ((s32) var_r2_2 < (s32) var_ip) {
                        temp_r8 = var_r2_2;
                        var_r2_2 = var_ip;
                        var_ip = temp_r8;
                    }
                    temp_sl_2 = M2C_FIELD(temp_r5_2_in, u16 *, 0xC);
                    {
                        s16 *g_8 = &M2C_FIELD(temp_r5_2_in, s16 *, 8);
                        temp_r8_2 = (*g_8);
                        
                        if ((s32) var_r7 < (s32) temp_r3) {
                            var_r7 = temp_r3;
                        }
                        s16 val = M2C_FIELD(arg0_in_self, s16 *, 0xC8);
                        temp_sb = val + M2C_FIELD(temp_r5_2_in, u16 *, 0xA);
                        if (((s32) (temp_r3 - (temp_sl_2 >> 1)) <= (s32) temp_r8_2) && ((s32) temp_r8_2 <= (s32) (var_r7 + (temp_sl_2 >> 1)))) {
                            temp_r7_3 = M2C_FIELD(temp_r5_2_in, u16 *, 0xE);
                            temp_r7_3_c = Step2(temp_sb, var_ip, var_r2_2, temp_r7_3, temp_r5_2_in, arg0_in);
                        }
                    }
                }
            }
            if (M2C_FIELD(temp_r5_2, u8 *, 0x14) != 0) {
                var_r7_2 = 1;
                temp_r0_2 = M2C_FIELD(arg0_self, u8 *, 0xBA);
                if ((temp_r0_2 != 0) && (temp_r0_2 == 1)) {
                    var_r7_2 = 0;
                    if (((u32) (sub_main_0030093C(M2C_FIELD(arg0_self, s16 *, 0xC8), M2C_FIELD(arg0_self, s16 *, 0x9E)) >> 32) == 0) && (M2C_FIELD(arg0_self, u16 *, 0xCE) == 0)) {
                        {
                            u8 *g_8 = &M2C_FIELD(sp0, u8 *, 8);
                            if ((*g_8) == 0) {
                                temp_r8_3 = M2C_FIELD(temp_r5_2, s32 *, 4);
                                if (temp_r8_3 == sub_main_004C6060(arg0_self)) {
                                    var_r7_2 = 1;
                                }
                            }
                        }
                    }
                }
                var_r2_3 = M2C_FIELD(arg0_self, s16 *, 0xFA);
                temp_r1_3 = M2C_FIELD(arg0_self, s16 *, 0xF8);
                var_r0_2 = M2C_FIELD(arg0_self, u16 *, 0xFE) + var_r2_3;
                var_r3_2 = M2C_FIELD(arg0_self, u16 *, 0xFC) + temp_r1_3;
                if ((s32) var_r0_2 < (s32) var_r2_3) {
                    temp_ip_3 = var_r0_2;
                    var_r0_2 = var_r2_3;
                    var_r2_3 = temp_ip_3;
                }
                temp_sb_2 = M2C_FIELD(temp_r5_2, u16 *, 0xC);
                temp_ip_4 = M2C_FIELD(temp_r5_2, s16 *, 8);
                if ((s32) var_r3_2 < (s32) temp_r1_3) {
                    var_r3_2 = temp_r1_3;
                }
                temp_r8_4 = M2C_FIELD(arg0_self, s16 *, 0xC8) + M2C_FIELD(temp_r5_2, u16 *, 0xA);
                if (((s32) (temp_r1_3 - (temp_sb_2 >> 1)) <= (s32) temp_ip_4) && ((s32) temp_ip_4 <= (s32) (var_r3_2 + (temp_sb_2 >> 1)))) {
                    temp_r1_4 = M2C_FIELD(temp_r5_2, u16 *, 0xE);
                    temp_r1_4_c = temp_r1_4;
                    if (((s32) temp_r8_4 >= (s32) (var_r2_3 - (temp_r1_4_c >> 1))) && ((s32) (var_r0_2 + (temp_r1_4_c >> 1)) >= (s32) temp_r8_4)) {
                        if ((M2C_FIELD(temp_r5_2, u8 *, 0x16) != 0) && (var_r7_2 != 0)) {
                            temp_r7_4 = M2C_FIELD(arg0_self, u8 **, 0x10);
                            if (M2C_FIELD(temp_r5_2, u8 *, 0x14) == 0) {
                                sub_00126174(0, 0, 0);
                            }
                            temp_ip_5 = M2C_FIELD(temp_r7_4, u32 *, 0x18);
                            var_r0_3 = 1;
                            if (temp_ip_5 > 0U) {
                                temp_r2 = M2C_FIELD(temp_r7_4, s32 *, 0x10);
loop_66:
                                if (M2C_FIELD(M2C_FIELD((temp_r2 + (var_r0_3 * 4)), u8 **, 0), s32 *, 4) == M2C_FIELD(temp_r5_2, u16 *, 0x10)) {
                                    {
                                        u8 * c185_0 = M2C_FIELD((temp_r2 + (var_r0_3 * 4)), u8 **, 0);
                                        M2C_FIELD(c185_0, s8 *, 0x5D) = 1;
                                    }
                                } else {
                                    var_r0_3 += 1;
                                    if (temp_ip_5 <= var_r0_3) {
                                    } else {
                                        goto loop_66;
                                    }
                                }
                            }
                        } else {
                            goto block_70;
                        }
                    } else {
                        goto block_70;
                    }
                } else {
block_70:
                    temp_r7_5 = M2C_FIELD(arg0_self, u8 **, 0x10);
                    if (M2C_FIELD(temp_r5_2, u8 *, 0x14) == 0) {
                        sub_00126174(0, 0, 0);
                    }
                    temp_r3_2 = M2C_FIELD(temp_r7_5, u32 *, 0x18);
                    var_r0_4 = 0;
                    if (IsIndexValid(0, temp_r3_2)) {
                        temp_r2_2 = M2C_FIELD(temp_r7_5, s32 *, 0x10);
loop_75:
                        if (M2C_FIELD(M2C_FIELD((temp_r2_2 + (var_r0_4 * 4)), u8 **, 0), s32 *, 4) == M2C_FIELD(temp_r5_2, u16 *, 0x10)) {
                            s8 kept = 0;
                            M2C_FIELD(M2C_FIELD((temp_r2_2 + (var_r0_4 * 4)), u8 **, 0), s8 *, 0x5D) = kept;
                        } else {
                            var_r0_4 += 1;
                            if (temp_r3_2 > var_r0_4) {
                                goto loop_75;
                            }
                        }
                    }
                }
            }
            if (M2C_FIELD(temp_r5_2, u8 *, 0x14) != 0) {
                temp_r7_6 = M2C_FIELD(temp_r5_2, u16 *, 0x10);
                u32 * ahead_2 = M2C_FIELD(arg0_self, u32 * *, 0x84);
                temp_sb_3 = M2C_FIELD(temp_r5_2, s32 *, 4);
                temp_r8_5 = ahead_2 + (temp_r7_6 * 0x18);
                {
                    s16 ahead = M2C_FIELD(temp_r5_2, s16 *, 8);
                    sp4.x = (f32) ahead;
                }
                u8 * temp_r5_2_in_2 = temp_r5_2;
                sp4.y = (f32) (s16) M2C_FIELD(temp_r5_2_in_2, u16 *, 0xA) + (f32) M2C_FIELD(arg0_self, s16 *, 0xC8);
                sp4.z = 0.0f;
                temp_r0_3 = M2C_FIELD(temp_r5_2_in_2, u8 *, 0x17);
                switch (temp_r0_3) {
                case 1:
                    {
                        temp_r0_4 = M2C_FIELD(arg0_self, u8 ***, 0xB4);
                        if (M2C_FIELD(*temp_r0_4, s32 (**)(u8 **, u16, s32), 0x1C)(temp_r0_4, temp_r7_6, temp_sb_3) != 0) {
                            if (M2C_FIELD(temp_r5_2_in_2, u8 *, 0x17) == 1) {
                                M2C_FIELD(temp_r5_2_in_2, u8 *, 0x17) = 2U;
                            } else {
                                s32 kept_2 = 0;
                                sub_00126174(kept_2, 0, 0);
                            }
                            temp_r0_5 = M2C_FIELD(arg0_self, u8 ***, 0xB4);
                            M2C_FIELD(*temp_r0_5, s32 (**)(u8 **, u16, s32, s32), 0x18)(temp_r0_5, temp_r7_6, temp_sb_3, 1);
                        }
                        break;
                    }
                case 0:
                    temp_r0_6 = M2C_FIELD(arg0_self, u8 ***, 0xB4);
                    if (M2C_FIELD(*temp_r0_6, s32 (**)(u8 **, u16, s32), 0x20)(temp_r0_6, temp_r7_6, temp_sb_3) != 0) {
                        M2C_FIELD(temp_r5_2_in_2, u8 *, 0x17) = 1U;
                    }
                    break;
                }
                temp_r0_7 = Step1(arg0, sp4, temp_r8_5);
            }
            var_r6_2 = M2C_FIELD(var_r6_2, u8 **, 0);
        } while (nw::ut::LinkIter<u8>(var_r6_2) != nw::ut::LinkIter<u8>(arg0_self + 0x110));
    }
}
