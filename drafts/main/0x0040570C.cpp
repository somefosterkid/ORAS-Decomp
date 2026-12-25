//@flags: fpreg
//! 0x0040570C sub_main_0040570C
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


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 sub_main_0010A350(void* p, s32 id);
extern "C" void *sub_main_0010E060(void* owner);
extern "C" s32 sub_main_00117514(s32);
extern "C" s32 sub_main_0011FCC4(int);
extern "C" s32 sub_main_001234B0(void *, s32);
extern "C" s32 sub_main_00139DA4(void* allocation);
extern "C" s32 sub_main_0019C930(s32, int);
extern "C" s32 sub_main_0019C938(s32);
extern "C" s32 sub_main_0019C940(s32);
extern "C" s32 sub_main_0019C948(s32);
extern "C" s32 sub_main_0019C950(s32);
extern "C" s32 sub_main_0019C958(s32);
extern "C" s32 sub_main_0019C960(s32);
extern "C" s32 sub_main_0019C968(s32);
extern "C" s32 sub_main_0019C970(s32 *, s32);
extern "C" s32 sub_main_001EF26C(s32);
extern "C" s32 sub_main_00371864(...);
extern "C" s32 sub_main_003724A0(s32);
extern "C" s32 sub_main_0037432C(u8 **, int);
extern "C" s32 sub_main_0038D060(u8 **);
extern "C" s32 sub_main_0038E7C8(u8 **);
extern "C" s32 sub_main_0038F588(u8 **);
extern "C" s32 sub_main_00395B48(s32);
extern "C" s32 sub_main_003A3334(s32);
extern "C" s32 sub_main_003AA244(void* p);
extern "C" s32 sub_main_00404854(u8 *);
extern "C" s32 sub_main_00404F2C(u8 *);
extern "C" s32 sub_main_0041951C(u32 a0);
extern "C" s32 sub_main_0044F218(void);
extern "C" s32 sub_main_0044F290(s32);
































//! 0x0040570C sub_main_0040570C
extern "C" void sub_main_0040570C(u8 *arg0, u32 arg1) {
    s32 *temp_r0_9;
    s32 temp_fp;
    s32 temp_r0;
    s32 temp_r0_11;
    s32 temp_r0_12;
    void *temp_r0_13;
    void *temp_r0_14;
    s32 temp_r0_2;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 temp_r1;
    void *temp_sb;
    void *temp_sb_c;
    s32 temp_sl;
    s32 var_r0_2;
    u32 var_r0;
    u32 var_r5;
    u32 var_r5_2;
    u32 var_r5_3;
    u8 **temp_r0_10;
    u8 **temp_r0_15;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 *temp_r5;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *temp_r6_3;

    if (arg1 != 4) {
        if ((M2C_FIELD(arg0, u8 **, 0x54) != 0) && (temp_r0 = M2C_FIELD(arg0, s32 *, 0x5C), (temp_r0 != 0))) {
            s32 temp_r0_t60 = temp_r0;
            sub_main_0019C930(temp_r0_t60, 1);
            if (M2C_FIELD(arg0, s32 *, 0x60) == 4) {
                var_r5 = 0;
                do {
                    temp_r6 = M2C_FIELD(arg0, u8 **, 0x54);
                    var_r0 = 3 - var_r5;
                    if (var_r0 >= 4U) {
                        sub_00126174(0, 0, 0);
                        var_r0 = 0;
                    }
                    temp_r0_2 = M2C_FIELD((temp_r6 + (var_r0 * 4)), s32 *, 0x14);
                    if (temp_r0_2 != 0) {
                        sub_main_0044F290(temp_r0_2);
                    }
                    var_r5 += 1;
                } while (var_r5 < 4U);
                M2C_FIELD(arg0, s32 *, 0x60) = 0;
            }
            temp_r5 = M2C_FIELD(arg0, u8 **, 0x54);
            if (M2C_FIELD(temp_r5, u8 ***, 0x54) != 0) {
                sub_main_0037432C(M2C_FIELD(temp_r5, u8 ***, 0x50), 1);
                temp_r0_3 = M2C_FIELD(temp_r5, u8 ***, 0x50);
                if (temp_r0_3 != 0) {
                    M2C_FIELD(*temp_r0_3, s32 (**)(u8 **), 4)(temp_r0_3);
                }
                M2C_FIELD(temp_r5, u8 ***, 0x50) = 0;
                sub_main_0037432C(M2C_FIELD(temp_r5, u8 ***, 0x54), 1);
                temp_r0_4 = M2C_FIELD(temp_r5, u8 ***, 0x54);
                if (temp_r0_4 != 0) {
                    M2C_FIELD(*temp_r0_4, s32 (**)(u8 **), 4)(temp_r0_4);
                }
                M2C_FIELD(temp_r5, s32 *, 0x48) = 2;
                M2C_FIELD((temp_r5 + 0x48), s32 *, 0xC) = 0;
            }
        }
        if (arg1 != 4) {
            if (arg1 != 2) {
                if (M2C_FIELD(arg0, u8 **, 0x54) != 0) {
                    sub_main_00404F2C(arg0);
                    M2C_FIELD(arg0, u8 **, 0x54) = 0;
                }
                if (arg1 < 3U) {
                    goto block_25;
                }
            } else {
block_25:
                if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
                    if (arg1 != 1) {
                        sub_main_0044F218();
                    }
                    temp_r0_5 = M2C_FIELD(arg0, s32 *, 0x5C);
                    if (temp_r0_5 != 0) {
                        sub_main_0019C938(temp_r0_5);
                        _ZdlPv();
                        M2C_FIELD(arg0, s32 *, 0x5C) = 0;
                    }
                    sub_main_0019C940(M2C_FIELD(arg0, s32 *, 0x90));
                    temp_r0_6 = M2C_FIELD(arg0, s32 *, 0x90);
                    if (temp_r0_6 != 0) {
                        sub_main_0019C948(temp_r0_6);
                        _ZdlPv();
                        M2C_FIELD(arg0, s32 *, 0x90) = 0;
                    }
                    sub_main_0019C950(M2C_FIELD(arg0, s32 *, 0x8C));
                    u8* a_6 = arg0;
                    temp_r0_7 = M2C_FIELD(a_6, s32 *, 0x8C);
                    if (temp_r0_7 != 0) {
                        sub_main_0019C958(temp_r0_7);
                        _ZdlPv();
                    }
                    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
                    sub_main_0019C960(M2C_FIELD(arg0, s32 *, 0x88));
                    temp_r0_8 = M2C_FIELD(arg0, s32 *, 0x88);
                    if (temp_r0_8 != 0) {
                        sub_main_0019C968(temp_r0_8);
                        _ZdlPv();
                    }
                    M2C_FIELD(arg0, s32 *, 0x88) = 0;
                    M2C_FIELD(arg0, s8 *, 5) = 0;
                    temp_r0_9 = M2C_FIELD(arg0, s32 **, 0x58);
                    temp_r1 = *temp_r0_9;
                    if (temp_r1 == 0) {
                        if (temp_r0_9 != 0) {
                            sub_main_0019C970(temp_r0_9, temp_r1);
                            _ZdlPv();
                        }
                        M2C_FIELD(arg0, s32 **, 0x58) = 0;
                        sub_main_0038E7C8(M2C_FIELD(arg0, u8 ***, 0x48));
                        sub_main_0038F588(M2C_FIELD(arg0, u8 ***, 0x48));
                        sub_main_0038D060(M2C_FIELD(arg0, u8 ***, 0x48));
                        temp_r0_10 = M2C_FIELD(arg0, u8 ***, 0x48);
                        if (temp_r0_10 != 0) {
                            M2C_FIELD(*temp_r0_10, s32 (**)(u8 **), 4)(temp_r0_10);
                        }
                        temp_r0_11 = M2C_FIELD(arg0, s32 *, 0x44);
                        M2C_FIELD(arg0, u8 ***, 0x48) = 0;
                        if (temp_r0_11 != 0) {
                            sub_main_00395B48(temp_r0_11);
                            _ZdlPv();
                        }
                        M2C_FIELD(arg0, s32 *, 0x44) = 0;
                        u8* a_37 = arg0;
                        var_r0_2 = M2C_FIELD(a_37, s32 *, 0x4C);
                        if (var_r0_2 != 0) {
                            var_r5_2 = 0;
                            do {
                                temp_r6_2 = arg0 + (var_r5_2 * 4);
                                var_r0_2 = M2C_FIELD(temp_r6_2, s32 *, 0x4C);
                                if (var_r0_2 != 0) {
                                    sub_main_003724A0(var_r0_2);
                                    var_r0_2 = _ZdlPv();
                                }
                                var_r5_2 += 1;
                                M2C_FIELD(temp_r6_2, s32 *, 0x4C) = 0;
                            } while (var_r5_2 < 2U);
                        }
                        sub_main_003A3334(var_r0_2);
                        sub_main_00371864(sub_main_00117514(M2C_FIELD(arg0, s32 *, 8)));
                        sub_main_00404854(arg0);
                    }
                }
            }
        }
    }
    if ((M2C_FIELD(arg0, u8 *, 4) != 0) && (arg1 < 2U) && (M2C_FIELD(arg0, s32 *, 0x14) != 0)) {
        if (M2C_FIELD(arg0, s32 *, 0x80) != 0) {
            _ZdlPv();
            M2C_FIELD(arg0, s32 *, 0x80) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x78) != 0) {
            _ZdlPv();
            M2C_FIELD(arg0, s32 *, 0x78) = 0;
        }
        temp_r0_12 = M2C_FIELD(arg0, s32 *, 0x40);
        if (temp_r0_12 != 0) {
            sub_main_001EF26C(temp_r0_12);
            _ZdlPv();
            M2C_FIELD(arg0, s32 *, 0x40) = 0;
        }
        temp_sl = sub_main_0011FCC4(8);
        temp_fp = sub_main_0041951C(8);
        temp_sb = sub_main_0010E060(M2C_FIELD(arg0, void **, 8));
        temp_sb_c = temp_sb;
        var_r5_3 = 0;
        do {
            temp_r6_3 = arg0 + (var_r5_3 * 4);
            temp_r0_13 = M2C_FIELD(temp_r6_3, void **, 0x94);
            if (temp_r0_13 != 0) {
                sub_main_00139DA4(temp_r0_13);
                M2C_FIELD(temp_r6_3, s32 *, 0x94) = 0;
            }
            var_r5_3 += 1;
        } while (var_r5_3 < 3U);
        if (sub_main_001234B0(temp_sb_c, temp_sl) != 0) {
            sub_main_0010A350(temp_sb_c, temp_sl);
        }
        if (sub_main_001234B0(temp_sb_c, temp_fp) != 0) {
            void * temp_sb_c_t36 = temp_sb_c;
            sub_main_0010A350(temp_sb_c_t36, temp_fp);
        }
        temp_r0_14 = sub_main_0010E060(M2C_FIELD(arg0, void **, 8));
        sub_main_0010A350(temp_r0_14, 0x40);
        sub_main_0010A350(temp_r0_14, 0xB0);
        temp_r0_15 = M2C_FIELD(arg0, u8 ***, 0x3C);
        if (temp_r0_15 != 0) {
            M2C_FIELD(*temp_r0_15, s32 (**)(u8 **), 4)(temp_r0_15);
        }
        M2C_FIELD(arg0, u8 ***, 0x3C) = 0;
        sub_main_003AA244(M2C_FIELD(arg0, void **, 0x18));
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
        sub_main_003AA244(M2C_FIELD(arg0, void **, 0x14));
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        M2C_FIELD(arg0, u8 *, 4) = 0U;
    }
    M2C_FIELD(arg0, s8 *, 7) = (s8) arg1;
}
