//@flags: fpreg
//! 0x0038F0D8 sub_main_0038F0D8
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


extern "C" u8 *sub_main_0010018C(...);
extern "C" u8 *sub_main_0012BB30(...);
extern "C" s32 sub_main_0016C00C(...);
extern "C" u8 *sub_main_005416DC(u8 *, s32);




extern s32 sub_main_00386CA4;
extern s32 sub_main_0038C348;

static __forceinline u8 * Call1(u8 * const &a0, const s32 &a1) { return sub_main_005416DC(a0, a1); }
static __forceinline void Step1(s32 temp_r2, u8 *temp_r1) {
    if (temp_r2 != 0) {
        M2C_FIELD(temp_r1, s32 *, 0x24) = temp_r2;
    }
}
extern "C" void sub_main_0038F0D8(u8 *arg0, u8 **arg1, s32 arg2, s32 arg3) {
    s32 sp8[2];
    u8 *arg0_c = arg0;
    s32 sp34;
    s32 sp38;
    u8 **sp4;
    s32 sp10;
    u8 twinVec[2];
    u8 sp18[8];
    u8 *sp24_p;
    s32 temp_r0;
    s16 temp_r6;
    s32 temp_sb;
    s32 var_r0_3;
    s32 var_r6;
    s8 var_fp;
    u32 temp_ip;
    u32 temp_r5_2;
    u32 var_r0_2;
    u8 **temp_r5;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 ** h9 = M2C_FIELD(arg1, u8 ***, 4);
    u8 *temp_r1;
    u8 *var_r0;
    sp4 = arg1;
    sp8[0] = arg2;
    sp8[20] = arg3;
    temp_r5 = h9;
    sp4 = temp_r5;
    temp_r6 = (s16) M2C_FIELD(sp38, s32 *, 0x38);
    M2C_FIELD(arg0_c, s16 *, 0x20) = temp_r6;
    s32 (*fn)(u8 **) = M2C_FIELD(*(M2C_FIELD(arg1, u8 ***, 4)), s32 (**)(u8 **), 0x1C);
    var_r0 = sub_main_0012BB30(temp_r5, temp_r6 * 0x14, fn(temp_r5), 1);
    if (var_r0 != 0) {
        var_r0 = sub_main_0010018C(var_r0, &sub_main_0038C348, 0xC, temp_r6);
    }
    M2C_FIELD(arg0_c, u8 **, 0x30) = var_r0;
    arg0_c = 0;
    var_r6 = 0;
    if ((s32) M2C_FIELD(arg0_c, s16 *, 0x20) > 0) {
        for (;;) {
            sp8[0] = 0x600;
            M2C_FIELD(sp8, u8 *, 4) = 1;
            temp_r0 = M2C_FIELD(sp38, s32 *, 0x3C);
            if (temp_r0 != 0) {
                sub_main_0016C00C(&sp8[0], temp_r0 + (var_r6 * 8));
            }
            if (sp8[0] > (s32) arg0_c) {
                arg0_c = (u8 *) (sp8[0]);
            }
            {
                s32 kept = 0x20;
                u8 h3 = kept;
                u8 * rc = sub_main_0012BB30(sp4, h3, M2C_FIELD(*sp4, s32 (**)(u8 **), 0x1C)(sp4), 1);
                temp_r0_2 = rc;
            }
            if (temp_r0_2 != 0) {
                s32 h4 = 0;
                s32 h0 = 0;
                M2C_FIELD(temp_r0_2, s32 *, 8) = var_r6;
                M2C_FIELD(temp_r0_2, s8 *, 0) = 0;
                M2C_FIELD(temp_r0_2, u8 **, 4) = 0;
                u8 * h2 = temp_r0_2;
                M2C_FIELD(h2, s32 *, 0xC) = -1;
                M2C_FIELD(h2, s32 *, 0x14) = 0;
                u8 * h1 = h2;
                M2C_FIELD(h1, s32 *, 0x1C) = 0;
                s32 * h8 = &sp8[h4];
                M2C_FIELD(h2, s32 **, 0x10) = &sub_main_00386CA4;
                {
                    s32 **at_9 = &M2C_FIELD(h2, s32 **, 0x18);
                    *at_9 = &sub_main_00386CA4;
                }
                sp10 = 0x600;
                twinVec[h0] = 1;
                s32 r_ = sub_main_0016C00C(&sp10, h8);
                M2C_FIELD(sp18, s32 *, 0x4) = sp10;
                sp18[0] = twinVec[0];
                M2C_FIELD(h2, u8 **, 4) = Call1(&sp18[0], r_);
            }
            {
                u8 * *at = &M2C_FIELD((M2C_FIELD(arg0_c, u8 **, 0x30) + (var_r6 * 0xC)), u8 **, 0);
                *at = temp_r0_2;
            }
            temp_r0_3 = M2C_FIELD(arg0_c, u8 **, 0x40);
            temp_r1 = M2C_FIELD(temp_r0_2, u8 **, 4);
            {
                u32 rc_2 = M2C_FIELD(temp_r1, u32 *, 0x10);
                temp_r5_2 = rc_2;
            }
            temp_ip = M2C_FIELD(temp_r1, u32 *, 0xC);
            if (M2C_FIELD(temp_r0_3, u8 *, 0x2D) == 1) {
                var_fp = 1;
            } else {
                var_fp = 0;
            }
            s32 temp_r2 = M2C_FIELD(temp_r0_3, s32 *, 0x1C);
            temp_sb = M2C_FIELD((temp_r0_3 + 0x1C), s32 *, 4);
            if (temp_r5_2 > temp_ip) {
                var_r0_2 = (u32) ((temp_r5_2 - temp_ip) << 0x1B) >> 0x1F;
            } else {
                var_r0_2 = 0;
            }
            var_r0_3 = var_r0_2 + 1;
            if ((s32) (((s32) (temp_r5_2 - temp_ip) >> 4) + 1) > var_r0_3) {
                do {
                    var_r0_3 += 2;
                } while ((s32) (((s32) (temp_r5_2 - temp_ip) >> 4) + 1) > var_r0_3);
            }
            u8 * h5 = temp_r1;
            M2C_FIELD(h5, u32 *, 0x10) = temp_ip;
            M2C_FIELD(h5, s8 *, 0x28) = var_fp;
            if (temp_r2 != 0) {
                M2C_FIELD(h5, s32 *, 0x18) = temp_r2;
            }
            u8 * h6 = h5;
            if (temp_sb != 0) {
                M2C_FIELD(h6, s32 *, 0x1C) = temp_sb;
            }
            if (temp_r2 != 0) {
                M2C_FIELD(h5, s32 *, 0x20) = temp_r2;
            }
            s32 h11 = temp_r2;
            Step1(h11, h5);
            s32 h7 = (s32) (s16) (var_r6 + 1);
            M2C_FIELD((M2C_FIELD(arg0_c, u8 **, 0x30) + ((var_r6 * 0xC) + 4)), s32 *, 0) = 0;
            u32 h10 = (var_r6 * 0xC) + 8;
            M2C_FIELD((M2C_FIELD(arg0_c, u8 **, 0x30) + (h10)), s32 *, 0) = 3;
            var_r6 = h7;
            if (!((s32) M2C_FIELD(arg0_c, s16 *, 0x20) > var_r6)) {
                break;
            }
        }
    }
    twinVec[1] = 1;
    sp24_p = arg0_c;
    M2C_FIELD(arg0_c, u8 **, 0x34) = sub_main_005416DC(&twinVec[1], sp34);
}
