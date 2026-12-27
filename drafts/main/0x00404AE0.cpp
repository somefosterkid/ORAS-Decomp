//! 0x00404AE0 sub_main_00404AE0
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


extern "C" u8 **_Z12sub_0012BCA4j(...);
extern "C" s32 sub_00126174(int, int, int);
extern "C" s32 sub_main_0010E060(void* owner);
extern "C" s32 sub_main_00117514(s32);
extern "C" s32 sub_main_0011CA10(s32, u8);
extern "C" s32 sub_main_0012BB4C(...);
extern "C" s32 sub_main_0012FC88(u8 *);
extern "C" s32 sub_main_00139DA4(void* allocation);
extern "C" s32 sub_main_0019C8F0(s32, s32, s32, s32, s32, s32);
extern "C" s32 sub_main_0019C8F8(s32);
extern "C" s32 sub_main_001EEFB4(void* p);
extern "C" s32 sub_main_0036E1B4(...);
extern "C" s32 sub_main_0036ED10(s32, u8 **, u8, s32, int, int, int);
extern "C" s32 sub_main_0036EEFC(void* h);
extern "C" s32 sub_main_00402D88(...);
extern "C" s32 sub_main_00405270(u8 *);
extern "C" s32 sub_main_0041951C(u32 a0);
extern "C" s32 sub_main_0044F610(u8 **);
extern "C" s32 sub_main_0044F724(void);
extern "C" s32 sub_main_004C7224(...);




















static __forceinline void Step1(u8 *arg0) {
    s32 var_r0;
    u8 *temp_r2;
    temp_r2 = M2C_FIELD(arg0, u8 **, 0x54);
            var_r0 = 0;
            if (M2C_FIELD(temp_r2, s32 *, 0x48) == 5) {
                var_r0 = sub_main_0012FC88(temp_r2 + 0x44);
            }
            sub_main_0019C8F0(M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x24), M2C_FIELD(arg0, s32 *, 0x2C), var_r0, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x54), s32 *, 0x50));
            { s8 *at_0 = &M2C_FIELD(arg0, s8 *, 6); *at_0 = (s8) ((u8) M2C_FIELD(arg0, s8 *, 6) + 1); }
}
extern "C" s32 sub_main_00404AE0(u8 *arg0) {
    u8 * arg0_self = arg0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r6;
    s32 temp_r6_c;
    s32 temp_r6_2;
    s32 twinVec[2];
    s32 temp_sl;
    s32 var_r0;
    s8 temp_r0;
    u32 var_r0_2;
    u32 var_r5;
    u32 var_r5_2;
    u8 temp_sb_2;
    u8 **temp_r6_3;
    u8 **temp_sb_3;
    u8 *temp_r2;
    u8 *temp_r5;
    u8 *temp_r6_4;
    s32 kept = 0;
    if (M2C_FIELD(arg0_self, u8 *, 4) != 0) {
        temp_r0 = M2C_FIELD(arg0_self, s8 *, 6);
        twinVec[1] = 0;
        if (!(temp_r0 == 0)) {
            switch (temp_r0) {
            case 1:
                goto block_18;
            case 2:
                break;
            default:
                goto block_35;
            }
        } else {
            {
                s32 rc = sub_main_0010E060(M2C_FIELD(arg0_self, void **, 8));
                temp_r6 = rc;
            }
            temp_r6_c = temp_r6;
            var_r5 = 0;
            twinVec[0] = sub_main_00405270(arg0_self);
            if (!(sub_main_0036E1B4(temp_r6_c, sub_main_0041951C(8)) == 0)) {
                do {
                    if (sub_main_004C7224(temp_r6_c, arg0_self + (var_r5 * 4) + 0x94) == 0) {
                        goto block_13;
                    }
                    var_r5 += 1;
                } while (var_r5 < 3U);
                var_r5 = 1;
            }
block_9:
            ;
            if (!(sub_main_001EEFB4(M2C_FIELD(arg0_self, void **, 0x40)) & twinVec[0] & var_r5)) {
                goto block_35;
            }
            temp_r5 = M2C_FIELD(arg0_self, u8 **, 0x54);
            u8 *temp_r5_s = temp_r5;
            {
                s32 rc = M2C_FIELD(arg0_self, s32 *, 0x3C);
                temp_r6_2 = rc;
            }
            temp_sb_2 = M2C_FIELD(temp_r5, u8 *, 0x30);
            if (sub_main_0036EEFC(M2C_FIELD(temp_r5, void **, 0x34)) == 0) {
                goto block_35;
            }
            M2C_FIELD(temp_r5, s32 *, 0x38) = temp_r6_2;
            M2C_FIELD(temp_r5, s32 *, 0x3C) = temp_r6_2;
            if (M2C_FIELD(temp_r5, s32 *, 0x40) != 0) {
block_12:
                ;
                M2C_FIELD(arg0_self, s8 *, 6) = (s8) ((u8) M2C_FIELD(arg0_self, s8 *, 6) + 1);
                goto block_35;
block_13:
                ;
                var_r5 = twinVec[1];
                goto block_9;
            }
            {
                u8 ** rc_2 = _Z12sub_0012BCA4j(0xC);
                temp_r6_3 = rc_2;
            }
            temp_sl = sub_main_0011CA10(M2C_FIELD(temp_r5, s32 *, 0x34), temp_sb_2);
            temp_r0_2 = sub_main_0012BB4C(temp_r6_3, temp_sl, 0 - M2C_FIELD(*temp_r6_3, s32 (**)(u8 **), 0x1C)(temp_r6_3));
            M2C_FIELD(temp_r5_s, s32 *, 0x40) = temp_r0_2;
            temp_r0_3 = sub_main_0036ED10(M2C_FIELD(temp_r5_s, s32 *, 0x34), temp_r6_3, temp_sb_2, temp_r0_2, 0x11, kept, kept);
            const int &k1 = 1;
            if (!(temp_r0_3 != 0)) {
                sub_main_00139DA4(M2C_FIELD(temp_r5_s, void **, 0x40));
                M2C_FIELD(temp_r5_s, s32 *, 0x40) = kept;
            }
            s32 const &c0 = k1;
            M2C_FIELD(temp_r5_s, s32 *, 0x48) = c0;
            if (temp_r0_3 != 0) {
            } else {
                return 0;
            }
            goto block_12;
block_18:
            ;
            if (sub_main_00402D88(M2C_FIELD(arg0_self, u8 **, 0x54), sub_main_00117514(M2C_FIELD(arg0_self, s32 *, 8))) == 0) {
                goto block_35;
            }
            Step1(arg0);
        }
        temp_sb_3 = _Z12sub_0012BCA4j(0xC);
        if (sub_main_0044F724() != 0) {
            var_r5_2 = M2C_FIELD(arg0_self, u32 *, 0x60);
            if (!(var_r5_2 >= 4U)) {
                do {
                    temp_r6_4 = M2C_FIELD(arg0_self, u8 **, 0x54);
                    var_r0_2 = var_r5_2;
                    if (!(var_r5_2 < 4U)) {
                        sub_00126174(0, 0, 0);
                        var_r0_2 = 0;
                    }
                    if (!(M2C_FIELD((temp_r6_4 + (var_r0_2 * 4)), s32 *, 0x14) == 0)) {
                        sub_main_0044F610(temp_sb_3);
                        M2C_FIELD(arg0_self, u32 *, 0x60) = (u32) (var_r5_2 + 1);
                        break;
                    }
                    var_r5_2 += 1;
                } while (var_r5_2 < 4U);
            }
            if (!(var_r5_2 != 4)) {
                twinVec[1] = 1;
                M2C_FIELD(arg0_self, u32 *, 0x60) = 4U;
            }
        }
        if (!(sub_main_0019C8F8(M2C_FIELD(arg0_self, s32 *, 0x5C)) & twinVec[1])) {
            goto block_35;
        }
    }
    return 1;
block_35:
    ;
    return 0;
}
