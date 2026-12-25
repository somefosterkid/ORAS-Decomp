//@flags: fpregNoai
//! DllSecretBaseQR:0x00001788 sub_DllSecretBaseQR_00001788
#include "types.h"

// kept for its caller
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



extern "C" void sub_DllSecretBaseQR_00002368(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, u8 *, 4) = (u8) M2C_FIELD(arg1, u8 *, 4);
}

struct Unk_main_Heap;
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
extern "C" s32 sub_DllSecretBaseQR_00000198(void* allocation);
extern "C" u8 *sub_DllSecretBaseQR_000001B8(u32 size, Unk_main_Heap* heap);
extern "C" u8 *sub_DllSecretBaseQR_000001D0(void);
extern "C" void *sub_DllSecretBaseQR_00000208(u8 *);
extern "C" s32 sub_DllSecretBaseQR_00000268(u32 a, u32 b, s32 c, u32 d);
extern "C" u8 *sub_DllSecretBaseQR_00000270(int, s32, int);
extern "C" s32 sub_DllSecretBaseQR_00000278(u8 *, int);
extern "C" s32 sub_DllSecretBaseQR_00000288(...);
extern "C" s32 sub_DllSecretBaseQR_00000290(void* dst, const void* src, u32 size);
extern "C" s32 sub_DllSecretBaseQR_00000298(s32, s32, int);
extern "C" s32 sub_DllSecretBaseQR_000002D8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllSecretBaseQR_00000318(void *manager, s32 id);
extern "C" s32 sub_DllSecretBaseQR_00000320(int, int);
extern "C" s32 sub_DllSecretBaseQR_00000328(void);
extern "C" u8 **sub_DllSecretBaseQR_00000330(u8 *);
extern "C" s32 sub_DllSecretBaseQR_00000338(u8 **, void *, s32);
extern "C" s32 sub_DllSecretBaseQR_00000340(s32);
extern "C" s32 sub_DllSecretBaseQR_00000348(u8 **, u8 *, u8 *);
extern "C" s32 sub_DllSecretBaseQR_00000350(s32 * *);
extern "C" s32 sub_DllSecretBaseQR_00000358(s32 * *, u8 *, int);
extern "C" s32 sub_DllSecretBaseQR_00000360(s32 * *, s32 *);
extern "C" s32 sub_DllSecretBaseQR_00000368(s32 * *, s32 *, int);
extern "C" s32 sub_DllSecretBaseQR_00000370(...);
extern "C" s32 sub_DllSecretBaseQR_00000378(s32 * *);
extern "C" s32 sub_DllSecretBaseQR_00000380(u8 *, u8 *, int);
extern "C" s32 sub_DllSecretBaseQR_00000388(u8 *);
extern "C" s32 sub_DllSecretBaseQR_00000390(u8 **);
extern "C" u8 *sub_DllSecretBaseQR_00000398(s32, u16);
extern "C" s32 sub_DllSecretBaseQR_000003A0(s32 *, int, s32);
extern "C" s32 sub_DllSecretBaseQR_000003A8(...);
extern "C" s32 sub_DllSecretBaseQR_000003B0(...);
extern "C" s32 sub_DllSecretBaseQR_000003B8(s32 *);
extern "C" s32 sub_DllSecretBaseQR_000022DC(u8 *);
extern "C" s32 sub_DllSecretBaseQR_00002354(...);




































extern s32 data_005DB33C;
extern s32 data_DllSecretBaseQR_000052A0;
extern s32 data_DllSecretBaseQR_000054A0;

extern "C" s32 sub_DllSecretBaseQR_00001788(u8 *arg0) {
    void *spC;
    s32 sp28;
    u8 sp10[24];
    s32 sp30[8];
    s32 *sp50;
    s32 spC0;
    s32 *sp120[3];
    s32 sp130;
    s32 sp134;
    s32 sp138;
    s32 sp13C;
    s32 sp140;
    s32 sp144;
    s32 temp_r0_10;
    s32 temp_r0_12;
    s32 temp_r0_14;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_6;
    s32 temp_sb;
    s32 temp_sb_2;
    s32 var_r0;
    s32 var_sl;
    s32 var_r4;
    s32 var_r4_2;
    u8 temp_r0;
    u8 temp_r0_9;
    u8 var_r8;
    u8 **var_sb;
    u8 *temp_r0_11;
    u8 *temp_r0_13;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_7;
    u8 *temp_r0_8;
    u8 *temp_r7;
    temp_r0 = M2C_FIELD(arg0, u8 *, 0xB8);
    if (temp_r0 == 1) {
        goto block_4;
    }
    if (M2C_FIELD(arg0, s32 *, 0xC0) == 2) {
        goto block_6;
    }
    if (temp_r0 != 2) {
        goto block_5;
block_4:
        sub_DllSecretBaseQR_00000318(sub_DllSecretBaseQR_00000208(M2C_FIELD(arg0, u8 **, 0x40)), 0x2A);
block_5:
        return 3;
block_6:
        M2C_FIELD(arg0, s8 *, 0x1D5) = 0;
        temp_r0_2 = sub_DllSecretBaseQR_00000320(0x190, 0xF0);
        if (temp_r0_2 == 0) {
            sub_DllSecretBaseQR_00000328();
        }
        temp_r0_3 = sub_DllSecretBaseQR_00000298(M2C_FIELD(arg0, s32 *, 0x30), temp_r0_2, 0x80);
        spC = (void *) (temp_r0_3);
        if (temp_r0_3 == 0) {
            sub_DllSecretBaseQR_00000328();
        }
        temp_r0_4 = sub_DllSecretBaseQR_000001B8(4, M2C_FIELD(arg0, Unk_main_Heap **, 0x2C));
        if (temp_r0_4 == 0) {
            var_sb = 0;
        } else {
            var_sb = sub_DllSecretBaseQR_00000330(temp_r0_4);
            if (var_sb != 0) {
                goto block_14;
            }
        }
        sub_DllSecretBaseQR_00000328();
block_14:
        sub_DllSecretBaseQR_00000338(var_sb, spC, temp_r0_2);
        temp_r0_5 = sub_DllSecretBaseQR_000001B8(0x1BD8, M2C_FIELD(arg0, Unk_main_Heap **, 0x2C));
        if (temp_r0_5 != 0) {
            sub_DllSecretBaseQR_00000278(temp_r0_5, 0x1BD8);
        }
        sub_DllSecretBaseQR_00000278(temp_r0_5, 0x1BD8);
        sp10[0] = 0;
        M2C_FIELD(sp10, s32 *, 0x14) = 0;
        sp10[0] = 0x190;
        M2C_FIELD(sp10, s32 *, 0x4) = 0;
        M2C_FIELD(sp10, s32 *, 0x8) = 0;
        M2C_FIELD(sp10, s32 *, 0xC) = 0;
        M2C_FIELD(sp10, s32 *, 0x10) = 0;
        sp10[2] = 0xF0;
        M2C_FIELD(sp10, s32 *, 0x4) = sub_DllSecretBaseQR_00000340(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x40), s32 *, 0x208));
        M2C_FIELD(sp10, s32 *, 0x8) = 0;
        M2C_FIELD(sp10, s32 *, 0xC) = 0;
        M2C_FIELD(sp10, s32 *, 0x10) = 0;
        M2C_FIELD(sp10, s32 *, 0x14) = 0;
        u8 ** var_sb_in_2 = var_sb;
        u8 ** var_sb_in = var_sb_in_2;
        temp_r0_6 = sub_DllSecretBaseQR_00000348(var_sb_in, temp_r0_5, &sp10[0]);
        sp130 = temp_r0_6;
        var_sl = 0;
        var_r8 = 0;
        sp134 = 0;
        sp138 = 0;
        sp13C = 0;
        sp140 = 0;
        sp144 = 0;
        if (temp_r0_6 == 0) {
            temp_r0_7 = sub_DllSecretBaseQR_00000270(0x218, M2C_FIELD(arg0, s32 *, 0x2C), 1);
            sub_DllSecretBaseQR_00000278(temp_r0_7, 0x218);
            temp_r0_8 = sub_DllSecretBaseQR_000001B8(0x238, M2C_FIELD(arg0, Unk_main_Heap **, 0x2C));
            sub_DllSecretBaseQR_00000278(temp_r0_8, 0x238);
            if (M2C_FIELD(temp_r0_5, s32 *, 0x14) == 0x278) {
                sp30[0] = 0;
                sp30[1] = 0;
                sp50 = &data_005DB33C;
                sp30[2] = 0;
                sp30[3] = 0;
                sp30[4] = 0;
                sp30[5] = 0;
                sp30[6] = 0;
                sp30[7] = 0;
                sub_DllSecretBaseQR_00000350(&sp50);
                s32 * *sp50_at = &sp50;
                s32 ** arg2_0 = sp50_at;
                sub_DllSecretBaseQR_00000358(sp50_at, temp_r0_5 + 0x25, 0x238);
                s32 *sp30_at = sp30;
                sub_DllSecretBaseQR_00000360(arg2_0, sp30_at);
                sub_DllSecretBaseQR_00000290(&spC0, &data_DllSecretBaseQR_000052A0, 0x5C);
                sp120[0] = &data_DllSecretBaseQR_000054A0;
                M2C_FIELD(sp120, s32 *, 0x8) = 0;
                s32 *spC0_at = &spC0;
                s32 * *sp120_at = sp120;
                sub_DllSecretBaseQR_00000368(sp120_at, spC0_at, 0x5B);
                u8 * val = temp_r0_5 + 0x200 + 0x5D;
                if (!((s32) (sub_DllSecretBaseQR_00000370(sp120_at, sp30_at, val, 0x40) & 0x80000000) < 0)) {
                    M2C_FIELD(temp_r0_5, s32 *, 0x14) = 0x238;
                } else {
                    sub_DllSecretBaseQR_000002D8(0, 0, 0);
                    M2C_FIELD(temp_r0_5, s32 *, 0x14) = 0;
                }
                sub_DllSecretBaseQR_00000378(sp120_at);
            }
            if (M2C_FIELD(temp_r0_5, s32 *, 0x14) != 0x238) {
                goto block_39;
            }
            if (sub_DllSecretBaseQR_00000380(temp_r0_7, temp_r0_5 + 0x25, 0x238) == 0) {
                goto block_39;
            }
            s32 first1 = (s32) M2C_FIELD(temp_r0_7, s32 *, 0);
            s32 first2 = (s32) M2C_FIELD(temp_r0_7, s32 *, 4);
            s32 first3 = (s32) M2C_FIELD(temp_r0_7, s32 *, 8);
            M2C_FIELD(temp_r0_8, s32 *, 0) = first1;
            M2C_FIELD(temp_r0_8, s32 *, 4) = first2;
            M2C_FIELD(temp_r0_8, s32 *, 8) = first3;
            M2C_FIELD(temp_r0_8, s32 *, 0x10) = (s32) M2C_FIELD(temp_r0_7, s32 *, 0xC);
            M2C_FIELD(temp_r0_8, s32 *, 0xC0) = (s32) M2C_FIELD(temp_r0_7, s32 *, 0x10);
            M2C_FIELD(temp_r0_8, s32 *, 0xC4) = (s32) M2C_FIELD(temp_r0_7, s32 *, 0x14);
            M2C_FIELD(temp_r0_8, u16 *, 0x21C) = (u16) M2C_FIELD(temp_r0_7, u16 *, 0x18);
            M2C_FIELD(temp_r0_8, u8 *, 0x2E) = (u8) M2C_FIELD(temp_r0_7, u8 *, 0x11A);
            M2C_FIELD(temp_r0_8, u8 *, 0x2F) = (u8) M2C_FIELD(temp_r0_7, u8 *, 0x11B);
            M2C_FIELD(temp_r0_8, u8 *, 0xB8) = (u8) M2C_FIELD(temp_r0_7, u8 *, 0x11C);
            M2C_FIELD(temp_r0_8, u8 *, 0xB9) = (u8) M2C_FIELD(temp_r0_7, u8 *, 0x11D);
            M2C_FIELD(temp_r0_8, u8 *, 0xBA) = (u8) M2C_FIELD(temp_r0_7, u8 *, 0x11E);
            M2C_FIELD(temp_r0_8, u8 *, 0xBB) = (u8) M2C_FIELD(temp_r0_7, u8 *, 0x11F);
            M2C_FIELD(temp_r0_8, u8 *, 0xBC) = (u8) M2C_FIELD(temp_r0_7, u8 *, 0x120);
            M2C_FIELD(temp_r0_8, u8 *, 0xBD) = (u8) M2C_FIELD(temp_r0_7, u8 *, 0x121);
            M2C_FIELD(temp_r0_8, u8 *, 0xBE) = (u8) M2C_FIELD(temp_r0_7, u8 *, 0x122);
            M2C_FIELD(temp_r0_8, u8 *, 0xC8) = (u8) M2C_FIELD(temp_r0_7, u8 *, 0x123);
            M2C_FIELD(temp_r0_8, u8 *, 0xC9) = (u8) M2C_FIELD(temp_r0_7, u8 *, 0x124);
            M2C_FIELD(temp_r0_8, u8 *, 0xCA) = (u8) M2C_FIELD(temp_r0_7, u8 *, 0x125);
            M2C_FIELD(temp_r0_8, u8 *, 0x1D2) = (u8) M2C_FIELD(temp_r0_7, u8 *, 0x207);
            M2C_FIELD(temp_r0_8, u8 *, 0x1D3) = (u8) M2C_FIELD(temp_r0_7, u8 *, 0x208);
            M2C_FIELD(temp_r0_8, u8 *, 0x218) = (u8) M2C_FIELD(temp_r0_7, u8 *, 0x209);
            temp_r0_9 = (M2C_FIELD(temp_r0_8, u8 *, 0x219) & ~1) | (M2C_FIELD(temp_r0_7, u8 *, 0x20A) & 1);
            M2C_FIELD(temp_r0_8, u8 *, 0x219) = temp_r0_9;
            M2C_FIELD(temp_r0_8, u8 *, 0x219) = (u8) ((temp_r0_9 & ~0x7E) | (M2C_FIELD(temp_r0_7, u8 *, 0x20A) & 0x7E));
            M2C_FIELD(temp_r0_8, u8 *, 0x21A) = (u8) M2C_FIELD(temp_r0_7, u8 *, 0x20B);
            M2C_FIELD(temp_r0_8, u8 *, 0x21B) = (u8) M2C_FIELD(temp_r0_7, u8 *, 0x20C);
            sub_DllSecretBaseQR_00000288(temp_r0_8 + 0x14, temp_r0_7 + 0x1A, 0x1A);
            sub_DllSecretBaseQR_00000290(temp_r0_8 + 0x30, temp_r0_7 + 0x34, 0x22);
            sub_DllSecretBaseQR_00000288(temp_r0_8 + 0x52, temp_r0_7 + 0x56, 0x22);
            sub_DllSecretBaseQR_00000290(temp_r0_8 + 0x74, temp_r0_7 + 0x78, 0x22);
            sub_DllSecretBaseQR_00000288(temp_r0_8 + 0x96, temp_r0_7 + 0x9A, 0x22);
            sub_DllSecretBaseQR_00000288(temp_r0_8 + 0x200 + 0x1E, temp_r0_7 + 0xBC, 0x1A);
            sub_DllSecretBaseQR_00000288(temp_r0_8 + 0x1D4, temp_r0_7 + 0xD6, 0x22);
            sub_DllSecretBaseQR_00000288(temp_r0_8 + 0x100 + 0xF6, temp_r0_7 + 0xF8, 0x22);
            sub_DllSecretBaseQR_00002368(temp_r0_8 + 0x100 + 0x61, temp_r0_7 + 0x100 + 0x9E);
            sub_DllSecretBaseQR_00000288(temp_r0_8 + 0x100 + 0x6E, temp_r0_7 + 0x100 + 0xA3, 0x19);
            sub_DllSecretBaseQR_00000288(temp_r0_8 + 0x100 + 0x87, temp_r0_7 + 0x1BC, 0x19);
            sub_DllSecretBaseQR_00000288(temp_r0_8 + 0x1A0, temp_r0_7 + 0x100 + 0xD5, 0x19);
            sub_DllSecretBaseQR_00000288(temp_r0_8 + 0x100 + 0xB9, temp_r0_7 + 0x100 + 0xEE, 0x19);
            sub_DllSecretBaseQR_00002354(temp_r0_8 + 0x100 + 0x66, temp_r0_7 + 0x200 + 0xE);
            sub_DllSecretBaseQR_00000288(temp_r0_8 + 0xCB, temp_r0_7 + 0x100 + 0x26, 0x96);
            temp_r0_10 = sub_DllSecretBaseQR_00000388(temp_r0_8);
            if (temp_r0_10 != 0) {
                if (temp_r0_10 == 1) {
                    sp138 = 1;
                    goto block_44;
                }
                if (temp_r0_10 == 2) {
                    sp134 = 1;
                    goto block_44;
                }
                if (temp_r0_10 == 3) {
                    goto block_39;
                }
                if (temp_r0_10 == 4) {
                    goto block_40;
                }
                if (temp_r0_10 == 5) {
                    goto block_41;
                }
                if (temp_r0_10 == 6) {
                    goto block_42;
                }
                if (temp_r0_10 == 7) {
                    var_sl = 1;
                    goto block_43;
                }
            } else {
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x44), s16 *, 2) = (s16) M2C_FIELD(temp_r0_8, u8 *, 0xB9);
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x44), s8 *, 0) = 1;
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x44), s8 *, 1) = 0;
                goto block_44;
block_39:
                sp13C = 1;
                goto block_44;
block_40:
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x44), s16 *, 2) = (s16) M2C_FIELD(temp_r0_8, u8 *, 0xB9);
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x44), s8 *, 0) = 1;
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x44), s8 *, 1) = 1;
                goto block_44;
block_41:
                var_sl = 1;
                sp140 = 1;
                var_r8 = M2C_FIELD(temp_r0_8, u8 *, 0xB9);
                goto block_44;
block_42:
                var_sl = 1;
                sp144 = 1;
block_43:
                var_r8 = M2C_FIELD(temp_r0_8, u8 *, 0xB9);
            }
block_44:
            if (temp_r0_8 != 0) {
                _ZdlPv(temp_r0_8);
            }
            if (temp_r0_7 == 0) {
                goto block_52;
            }
            _ZdlPv(temp_r0_7);
        }
block_52:
        sub_DllSecretBaseQR_00000390(var_sb);
        if (var_sb != 0) {
            M2C_FIELD(*var_sb, s32 (**)(u8 **), 4)(var_sb);
        }
        if (temp_r0_5 != 0) {
            _ZdlPv(temp_r0_5);
        }
        sub_DllSecretBaseQR_00000198(spC);
        if (sp130 != 0) {
            M2C_FIELD(arg0, s32 *, 0xC4) = 0x1D;
            M2C_FIELD(arg0, s8 *, 0xC8) = 3;
            sub_DllSecretBaseQR_00000268(0x6006F, 0, -1, 0);
            return 0x14;
        }
        if (sp134 != 0) {
            sub_DllSecretBaseQR_000022DC(M2C_FIELD(arg0, u8 **, 0x40));
            var_r0 = 0xD;
        } else {
            if (sp138 != 0) {
                sub_DllSecretBaseQR_000022DC(M2C_FIELD(arg0, u8 **, 0x40));
                var_r0 = 0xC;
                goto block_70;
            }
            if (sp13C != 0) {
                sub_DllSecretBaseQR_000022DC(M2C_FIELD(arg0, u8 **, 0x40));
                var_r0 = 0xA;
                goto block_70;
            }
            if (var_sl == 0) {
                goto block_88;
            }
            sub_DllSecretBaseQR_000022DC(M2C_FIELD(arg0, u8 **, 0x40));
            if (sp140 != 0) {
                var_r0 = 0x23;
                goto block_70;
            }
            goto block_71;
        }
block_70:
        M2C_FIELD(arg0, s32 *, 0xC4) = var_r0;
        M2C_FIELD(arg0, s8 *, 0xC8) = 0;
        sub_DllSecretBaseQR_00000268(0x6006F, 0, -1, 0);
        return 0x14;
block_71:
        temp_r7 = M2C_FIELD(arg0, u8 **, 0x40);
        if (sp144 != 0) {
            temp_sb = *M2C_FIELD(sub_DllSecretBaseQR_000001D0(), s32 **, 0x1C) + 0x20400;
            var_r4 = 0;
loop_73:
            temp_r0_11 = sub_DllSecretBaseQR_00000398(temp_sb, var_r4);
            if (M2C_FIELD(temp_r0_11, u16 *, 2) != var_r8) {
                goto block_78;
            }
            u8 *temp_r7_28 = temp_r7 + 0x28;
            sub_DllSecretBaseQR_000003A0(&sp28, 0x40, M2C_FIELD(M2C_FIELD(temp_r7_28, u8 **, 0x54), s32 *, 4));
            sub_DllSecretBaseQR_000003A8(&sp28, temp_r0_11 + 0x200 + 0x1A);
            temp_r0_12 = M2C_FIELD(temp_r7, s32 *, 0x5C);
            if (M2C_FIELD(temp_r0_11, u8 *, 0x321) != 0) {
                sub_DllSecretBaseQR_000003B0(temp_r0_12, 0, &sp28, 1);
block_76:
                sub_DllSecretBaseQR_000003B8(&sp28);
            } else {
                sub_DllSecretBaseQR_000003B0(temp_r0_12, 0, &sp28, 0);
                goto block_76;
block_78:
                var_r4 += 1;
                if ((u32) var_r4 < 0x1EU) {
                    goto loop_73;
                }
            }
            var_r0 = 0x22;
            goto block_70;
        }
        temp_sb_2 = *M2C_FIELD(sub_DllSecretBaseQR_000001D0(), s32 **, 0x1C) + 0x20400;
        var_r4_2 = 0;
loop_81:
        temp_r0_13 = sub_DllSecretBaseQR_00000398(temp_sb_2, var_r4_2);
        if (M2C_FIELD(temp_r0_13, u16 *, 2) == var_r8) {
            sub_DllSecretBaseQR_000003A0(&sp28, 0x40, M2C_FIELD(M2C_FIELD(temp_r7, u8 **, 0x7C), s32 *, 4));
            sub_DllSecretBaseQR_000003A8(&sp28, temp_r0_13 + 0x200 + 0x1A);
            temp_r0_14 = M2C_FIELD(temp_r7, s32 *, 0x5C);
            if (M2C_FIELD(temp_r0_13, u8 *, 0x321) != 0) {
                sub_DllSecretBaseQR_000003B0(temp_r0_14, 0, &sp28, 1);
block_84:
                sub_DllSecretBaseQR_000003B8(&sp28);
                goto block_87;
            }
            sub_DllSecretBaseQR_000003B0(temp_r0_14, 0, &sp28, 0);
            goto block_84;
        }
        var_r4_2 += 1;
        if ((u32) var_r4_2 < 0x1EU) {
            goto loop_81;
        }
block_87:
        var_r0 = 0xB;
        goto block_70;
block_88:
        sub_DllSecretBaseQR_00000268(0x60040, 0, -1, 0);
        return 4;
    }
    M2C_FIELD(arg0, s8 *, 0x1D5) = 0;
    sub_DllSecretBaseQR_000022DC(M2C_FIELD(arg0, u8 **, 0x40));
    return 0;
}
