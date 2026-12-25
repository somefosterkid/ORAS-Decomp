//! 0x0047C7D0 sub_main_0047C7D0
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
extern "C" extern void sub_002FFAAC(void* ptr);


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_00126174(u8 **);
extern "C" s32 sub_main_0010046E(u8 *, s32 *);
extern "C" u8 **sub_main_001235A8(...);
extern "C" void *sub_main_0012BB4C(s32, s32, int);
extern "C" s32 sub_main_00139DA4(void* allocation);
extern "C" s32 sub_main_0015EBE0(void* p, u32 n);
extern "C" s32 sub_main_003A59E4(u8 **, s32);
extern "C" u8 **sub_main_003A5A90(u8 **, s8 *);
extern "C" s32 sub_main_003AFF28(u8 **, int, int, int, int);
extern "C" s32 sub_main_003B0404(u8 **);
extern "C" u8 **sub_main_003B0494(u8 **, s32, s32, int);
extern "C" s32 sub_main_003B062C(u8 **);
extern "C" s32 sub_main_003B0664(u8 **, int, u8 *);
extern "C" s32 sub_main_003B06B0(u8 **, s32, int, u8 *, int);
extern "C" s32 sub_main_003B0788(u8 **);
extern "C" u8 **sub_main_003B07AC(u8 **);
extern "C" s32 sub_main_00409D48(u8 **, s32 *);
extern "C" s8 sub_main_00409D7C(u8 **, int);
extern "C" s32 sub_main_0040A058(u8 **, void *, s32);
extern "C" u8 **sub_main_0040A064(u8 **);
extern "C" s32 sub_main_004109D8(int, int, int);
extern "C" s32 sub_main_00416DE4(u8 **, s32 *);
extern "C" s8 sub_main_00416E18(u8 **, int);
extern "C" s32 sub_main_00417104(u8 **, void *, int, s32);
extern "C" u8 **sub_main_00417110(u8 **);
extern "C" void *sub_main_0047C280(u8 *, s32, void *, s32, s32);
extern "C" s32 sub_main_004CF28C(u8 **, s32 *);




























static __forceinline u8 ** Step1(s8 *sp410, u8 **var_r0) {
    if (var_r0 != 0) {
        var_r0 = sub_main_003A5A90(var_r0, &sp410[0]);
    }
    return var_r0;
}
static __forceinline u8 ** Step2(u8 **var_r0_2) {
    if (!(var_r0_2 == 0)) {
        var_r0_2 = sub_main_003B07AC(var_r0_2);
    }
    return var_r0_2;
}
extern "C" void sub_main_0047C7D0(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp4A8;
    s32 sp4AC;
    s32 sp8;
    s32 spC;
    s32 sp400;
    s8 sp410[2];
    u8 **sp470;
    s32 sp47C;
    u8 **sp488;
    u8 sp48C;
    s32 sp490;
    s32 *sp494;
    s32 temp_r0_2;
    s32 temp_r0_3;
    void *temp_r0_4;
    s32 temp_r0_7;
    void *temp_r0_8;
    void *temp_r4;
    s32 var_r4;
    s32 var_r4_3;
    void *var_r8;
    s32 var_sl;
    s8 temp_r0_10;
    s8 temp_r0_6;
    u8 **temp_r0;
    u8 **temp_r0_5;
    u8 **temp_r0_9;
    u8 **var_r0;
    u8 **var_r0_2;
    u8 **var_r4_2;
    u8 **var_r4_4;
    s32 *temp_r2;
    s32 *temp_sb;
    sp8 = arg2;
    spC = arg3;
    sp48C = 0;
    var_r8 = 0;
    var_sl = 0;
    M2C_FIELD(sp4AC, s32 *, 4) = 0;
    M2C_FIELD(arg0, s8 *, 0) = 1;
    M2C_FIELD(arg0, s8 *, 1) = 0;
    sp410[0] = 0;
    var_r4 = 0;
    sp47C = 0;
    sp410[1] = 0;
    var_r0 = sub_main_001235A8(0x920, arg1);
    var_r0 = Step1(sp410, var_r0);
    sub_main_003A59E4(var_r0, arg1);
    if (!(sub_main_004CF28C(var_r0, &arg1) != 0)) {
        var_r4 = 1;
    }
    if (!(var_r0 == 0)) {
        sub_00126174(var_r0);
        sub_002FFAAC(var_r0);
    }
    if (var_r4 != 0) {
        s32 sp464;
        temp_r0 = sub_main_001235A8(0x88, arg1);
        if (!(temp_r0 != 0)) {
            var_r4_2 = 0;
        } else {
            var_r4_2 = sub_main_003B0494(temp_r0, arg1, sp4A8, 0x55D);
        }
        s32 r_ = sub_main_003AFF28(var_r4_2, 0x130000, 0x190, 0xF0, 0);
        sp494 = &arg1;
        sp490 = 0;
        sp488 = var_r4_2;
        var_r0_2 = sub_main_001235A8(8, r_);
        var_r0_2 = Step2(var_r0_2);
        sp470 = var_r0_2;
        sub_main_003B062C(var_r0_2);
        temp_r2 = &sp400 + 0x68;
        M2C_FIELD(&sp400, s32 *, 0x68) = 0;
        M2C_FIELD(temp_r2, s32 *, 4) = 0;
        temp_sb = &sp400 + 8;
        var_r4_3 = 0;
        temp_r0_2 = sub_main_003B0664(var_r0_2, 0, (u8 *)temp_r2);
        if (!((s64) temp_r0_2 <= 0)) {
            do {
                u8 ** sp470_in = sp470;
                s32 * temp_sb_in = temp_sb;
                if (!(sub_main_003B06B0(sp470_in, var_r4_3, 1, (u8 *)temp_sb_in, 0) != 0)) {
                    if (sub_main_0010046E((u8 *)temp_sb_in, sp494) == 0) {
                        goto block_24;
                    }
                }
                var_r4_3 += 1;
            } while (var_r4_3 < temp_r0_2);
        }
block_18:
        sub_main_003B0788(sp470);
        if (!(sp470 == 0)) {
            M2C_FIELD(*sp470, s32 (**)(u8 **), 4)(sp470);
        }
        if (sp490 != 0) {
            if ((u8) sp48C != 0) {
                if ((u8) sp48C != 1) {
                    goto block_40;
                }
                goto block_33;
block_24:
                sp48C = (s32) sp464;
                sp490 = 1;
                goto block_18;
            }
            temp_r0_3 = sub_main_004109D8(0x400, 0x300, 1);
            void * r_ = sub_main_0012BB4C(sp4A8, temp_r0_3, 4);
            temp_r0_4 = r_;
            var_r8 = temp_r0_4;
            sub_main_0015EBE0(temp_r0_4, temp_r0_3);
            temp_r0_5 = sub_main_001235A8(0x48, r_);
            if (!(temp_r0_5 != 0)) {
                var_r4_4 = 0;
            } else {
                var_r4_4 = sub_main_0040A064(temp_r0_5);
            }
            sub_main_00409D48(var_r4_4, &arg1);
            sub_main_0040A058(var_r4_4, var_r8, temp_r0_3);
            M2C_FIELD(var_r4_4, s8 *, 0x28) = 1;
            temp_r0_6 = sub_main_00409D7C(var_r4_4, 1);
            if (temp_r0_6 == 0) {
                sp47C = M2C_FIELD(var_r4_4, f32 *, 0x34);
                var_sl = M2C_FIELD(var_r4_4, s32 *, 0x38);
            } else {
                sub_main_00139DA4(var_r8);
                var_r8 = 0;
                M2C_FIELD(arg0, s8 *, 0) = 2;
                sp47C = 0;
                var_sl = 0;
                M2C_FIELD(arg0, s8 *, 1) = temp_r0_6;
            }
            if (var_r4_4 == 0) {
                goto block_40;
            }
            goto block_39;
block_33:
            temp_r0_7 = sub_main_004109D8(0x400, 0x300, 1);
            temp_r0_8 = sub_main_0012BB4C(sp4A8, temp_r0_7, 4);
            var_r8 = temp_r0_8;
            sub_main_0015EBE0(temp_r0_8, temp_r0_7);
            temp_r0_9 = sub_main_001235A8(0x50, arg1);
            if (!(temp_r0_9 != 0)) {
                var_r4_4 = 0;
            } else {
                var_r4_4 = sub_main_00417110(temp_r0_9);
            }
            sub_main_00416DE4(var_r4_4, &arg1);
            sub_main_00417104(var_r4_4, var_r8, 0, temp_r0_7);
            M2C_FIELD(var_r4_4, s8 *, 0x28) = 1;
            temp_r0_10 = sub_main_00416E18(var_r4_4, 1);
            if (temp_r0_10 == 0) {
                sp47C = M2C_FIELD(var_r4_4, f32 *, 0x38);
                var_sl = M2C_FIELD(var_r4_4, s32 *, 0x3C);
            } else {
                sub_main_00139DA4(var_r8);
                var_r8 = 0;
                M2C_FIELD(arg0, s8 *, 0) = 2;
                sp47C = 0;
                var_sl = 0;
                M2C_FIELD(arg0, s8 *, 1) = temp_r0_10;
            }
            if (var_r4_4 == 0) {
                goto block_40;
            }
block_39:
            M2C_FIELD(*var_r4_4, s32 (**)(u8 **), 4)(var_r4_4);
        }
block_40:
        u8 ** sp488_in = sp488;
        sub_main_003B0404(sp488_in);
        if (!(sp488_in == 0)) {
            M2C_FIELD(*sp488_in, s32 (**)(u8 **), 4)(sp488_in);
        }
        if (var_r8 == 0) {
            return;
        }
        s32 var_sl_in = var_sl;
        temp_r4 = sub_main_0047C280(arg0, sp4A8, var_r8, sp47C, var_sl_in);
        sub_main_00139DA4(var_r8);
        if (!(M2C_FIELD(sp4AC, s32 *, 0) == 0)) {
            M2C_FIELD(sp4AC, void **, 4) = temp_r4;
        } else {
            sub_main_00139DA4(temp_r4);
        }
        M2C_FIELD(arg0, s8 *, 0) = 0;
    }
block_49:
    return;
}
