//@flags: noai
//! 0x003FAF90 sub_main_003FAF90
#include "types.h"
#include "nw_ut_Flag_g6t897.h"

// kept for its caller
namespace u_003FA254 {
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
#define M2C_BITWISE(type, expr) ((type)(expr))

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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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


extern "C" s32 sub_main_0019C760(u8 *);
extern "C" s32 sub_main_0019C768(...);
extern "C" s32 sub_main_003F297C(u8);
extern "C" s32 sub_003F88D8(u8 *);
extern "C" s32 sub_main_003F9D74(u8 *);
extern "C" s32 sub_main_003FA004(u8 *);
extern "C" s32 sub_main_003FA3D4(u8 *);
extern "C" s32 sub_main_003FA890(u8 *);








extern s32 data_005F4634;

extern "C" s32 sub_main_003FA254(u8 *arg0) {
    s32 (*temp_r2)();
    s32 var_r0;
    u8 temp_r1;
    u8 **temp_r0;
    u8 *temp_r6;
    sub_main_003FA890(arg0);
    sub_main_003F9D74(arg0);
    var_r0 = 0x01000000 & ~M2C_FIELD(arg0, s32 *, 8);
    if (var_r0 != 0) {
        temp_r6 = arg0 + 0x800 + 0xFC;
        if ((M2C_FIELD(arg0, u16 *, 0x9F6) == 3) && (sub_main_0019C768(temp_r6, *(u32 *)((u8 *)arg0 + 0x8)) != 0)) {
            var_r0 = sub_main_003F297C(M2C_FIELD(arg0, u8 *, 0x58));
            if (var_r0 != 0) {
                temp_r1 = M2C_FIELD(arg0, u8 *, 0x59);
                var_r0 = 0;
                if ((u32) temp_r1 < 0x17U) {
                    temp_r2 = (s32 (*)()) (*((s32 *)((u8 *)(&data_005F4634) + (temp_r1 * 4))));
                    if (temp_r2 != 0) {
                        var_r0 = temp_r2();
                    }
                }
                M2C_FIELD(arg0, u8 *, 0x58) = (u8) var_r0;
            }
            /* Duplicate return node #8. Try simplifying control flow for better match */
            return var_r0;
        }
        var_r0 = (s32) M2C_FIELD(arg0, u16 *, 0x9F6);
        if (var_r0 == 3) {
            var_r0 = M2C_FIELD(arg0, s32 *, 8);
            if (nw::ut::CheckFlag<u32>(var_r0, 8U)) {
                M2C_FIELD(arg0, s32 *, 0xA20) = 0;
                if (nw::ut::CheckFlag<u32>(var_r0, 0x200U)) {
                    temp_r0 = M2C_FIELD(arg0, u8 ***, 0xA14);
                    M2C_FIELD(*temp_r0, s32 (**)(u8 **, u8 *), 0x14)(temp_r0, arg0 + 0x800 + 0xDC);
                    sub_main_0019C760(temp_r6);
                    M2C_FIELD(arg0, s32 *, 0xA20) = 1;
                }
                sub_main_003FA004(arg0);
                u8 * arg0_in = arg0;
                if (nw::ut::CheckFlag<u32>(M2C_FIELD((M2C_FIELD(arg0_in, s32 *, 0x8B4) + 0x3000), s32 *, 0x6B0), 0x100U)) {
                    sub_main_003FA3D4(arg0_in);
                }
                return sub_003F88D8(arg0);
            }
        }
        /* Duplicate return node #8. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
}
using ::u_003FA254::sub_main_003FA254;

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
#define M2C_BITWISE(type, expr) ((type)(expr))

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


extern "C" s32 sub_main_0019C760(...);
extern "C" s32 sub_main_003F88D8(u8 *);
extern "C" s32 sub_main_003F9D74(u8 *);
extern "C" s32 sub_main_003FA004(u8 *);
extern "C" s32 sub_main_003FA3D4(u8 *);
extern "C" s32 sub_main_003FA890(u8 *);






static inline void TwinHeld(u8 * arg0, int kHeld)
{
    if (nw::ut::CheckFlag<u32>(M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x8B4) + 0x3000), s32 *, 0x6B0), kHeld)) {
        sub_main_003FA3D4(arg0);
    }
}

extern "C" void sub_main_003F87A8(u8 *arg0) {
    
    
    
    
    

    M2C_FIELD(arg0, s32 *, 0xA20) = 0;
    sub_main_003FA890(arg0);
    sub_main_003F9D74(arg0);
    u32 temp_r0 = M2C_FIELD(arg0, s32 *, 8);
    
    if ((!nw::ut::CheckFlag<u32>(temp_r0, 0x200U))) { if ((!nw::ut::CheckFlag<u32>(temp_r0, 8U)) && (nw::ut::CheckFlag<u32>(temp_r0, 0x10U) || ((0x04000000 & ~temp_r0) && ((0x1000 & ~temp_r0) || nw::ut::CheckFlag<u32>(M2C_FIELD(arg0, s32 *, 4), 0x800U)) && ((0x800 & ~temp_r0) || nw::ut::CheckFlag<u32>(M2C_FIELD(arg0, s32 *, 4), 0x1000U))))) {
        u8 ** temp_r0_2 = M2C_FIELD(arg0, u8 ***, 0xA14);
        if (M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, u8 *), 0x10)(temp_r0_2, (arg0 + 0x800 + 0xDC)) != 0) {
            u8 ** temp_r0_3 = M2C_FIELD(arg0, u8 ***, 0xA10);
            M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, u8 *), 0x10)(temp_r0_3, arg0 + 0x8C0);
        }
    } }
    if (nw::ut::CheckFlag<u32>(M2C_FIELD(arg0, s32 *, 8), 0x200U)) {
        u8 ** temp_r0_4 = M2C_FIELD(arg0, u8 ***, 0xA14);
        M2C_FIELD(*temp_r0_4, s32 (**)(u8 **, u8 *), 0x14)(temp_r0_4, (arg0 + 0x800 + 0xDC));
        sub_main_0019C760(arg0 + 0x800 + 0xFC);
        M2C_FIELD(arg0, s32 *, 0xA20) = 1;
    }
    sub_main_003FA004(arg0);
    TwinHeld(arg0, 256);
    sub_main_003F88D8(arg0);
}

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
#define M2C_BITWISE(type, expr) ((type)(expr))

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


extern "C" s32 sub_main_0019C2E8(s32 *, s32, s32);
extern "C" u64 sub_main_0019C3F0(s32 *, u8 *, int);
extern "C" u8 *sub_main_0019C838(u8 *, int);
extern "C" u64 sub_main_003F1840(u8, u8 *);
extern "C" s32 sub_main_003F189C(u8 *, u8 *);
extern "C" s32 sub_main_003F1C88(u8 *, s32 *);
extern "C" s32 sub_main_003F8C58(u8 *);
extern "C" s32 sub_main_003F8DB4(u8 *);
extern "C" s32 sub_main_003F94E4(u8 *);
extern "C" s32 sub_main_003FB244(u8 *, s32, s32);
extern "C" u8 *sub_main_004E3F90(...);













static __forceinline s32 Piece1(s32 *sp0, u8 *arg0) { return (u32) (sub_main_0019C3F0(sp0, arg0 + 0xBC, 1) >> 32); }
extern "C" u8 *sub_main_003FAF90(u8 * arg0, s32 arg3, s32 arg2, s32 arg1) {
    u8 *temp_r0;
    u8 *temp_r6_2_c;
    int kHeld4;
    u8 *temp_r6_2;
    s32 first1;
    s32 first2;
    s32 first3;
    s32 fld_1;
    s32 arg1_c = arg1;
    s32 sp0[14];
    u8 sp38;
    s32 var_r1;
    u32 var_r4;
    u32 var_r0;
    var_r0 = M2C_FIELD(arg0, u8 *, 0xA1C);
    if (var_r0 != 1) {
        if (var_r0 != 2) {
            return (u8 *) var_r0;
        }
    } else {
        var_r0 = 0x10000 & ~M2C_FIELD(arg0, s32 *, 4);
        if (!(!nw::ut::CheckFlag<u32>(M2C_FIELD(arg0, s32 *, 4), 0x10000U))) {
            if (!(nw::ut::CheckFlag<u32>(M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x8B4) + 0x3000), s32 *, 0x6B0), 0x10U))) {
            } else {
                sub_main_003F8DB4(arg0);
            }
            if (!(nw::ut::CheckFlag<u32>(M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x8B4) + 0x3000), s32 *, 0x6B0), 1U))) {
            } else {
                sub_main_003F8C58(arg0);
            }
            M2C_FIELD(arg0, u8 *, 0xA1C) = 2U;
        } else {
            return (u8 *) var_r0;
        }
    }
    temp_r0 = sub_main_004E3F90(arg0);
    if (temp_r0 == 0 || M2C_FIELD(temp_r0, s32 *, 0x1CC) == 0) {
        if (!(arg3 == 0)) {
            sub_main_003FB244(arg0, arg1_c, arg2);
        }
        if (!(nw::ut::CheckFlag<u32>(M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x8B4) + 0x3000), s32 *, 0x6B0), 2U)) && M2C_FIELD(arg0, u16 *, 0x9F6) == 3) {
            u8 * arg0_in_2 = arg0;
            u8 * arg0_in = arg0_in_2;
            sub_main_003F87A8(arg0_in);
        } else {
            sub_main_003FA254(arg0);
            kHeld4 = 4;
        }
        if (!(nw::ut::CheckFlag<u32>(M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x8B4) + 0x3000), s32 *, 0x6B0), 4)) && M2C_FIELD(arg0, u16 *, 0x9F6) == 3) {
            sub_main_003F94E4(arg0);
        }
    }
    sub_main_0019C2E8(sp0, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x8BC), s32 *, 0x7C), *(u32 *)((u8 *)arg0 + 0x8BC));
    var_r1 = Piece1(sp0, arg0);
    var_r4 = 0;
    do {
        if (M2C_FIELD(((u8 *) (arg0 + (var_r4 * 4))), u8 **, 0xA24) != 0) {
            sub_main_003F1C88(M2C_FIELD(((u8 *) (arg0 + (var_r4 * 4))), u8 **, 0xA24), sp0);
            temp_r6_2 = M2C_FIELD(((u8 *) (arg0 + (var_r4 * 4))), u8 **, 0xA24);
            temp_r6_2_c = temp_r6_2;
            sub_main_003F189C(arg0 + 0x28, &sp38);
            first1 = (s32) M2C_FIELD(temp_r6_2_c, s32 *, 0x28);
            first2 = (s32) M2C_FIELD(((u8 *) (temp_r6_2_c + 0x28)), s32 *, 4);
            first3 = (s32) M2C_FIELD(((u8 *) (temp_r6_2_c + 0x28)), s32 *, 8);
            M2C_FIELD(temp_r6_2_c, s32 *, 0x40) = first1;
            M2C_FIELD(((u8 *) (temp_r6_2_c + 0x40)), s32 *, 4) = first2;
            M2C_FIELD(((u8 *) (temp_r6_2_c + 0x40)), s32 *, 8) = first3;
            sub_main_003F1840(sp38, temp_r6_2_c + 0x28);
            fld_1 = M2C_FIELD(temp_r6_2_c, s32 *, 4);
            var_r1 = 8 & ~fld_1;
            if (!(nw::ut::CheckFlag<u32>(fld_1, 8U))) {
                M2C_FIELD(temp_r6_2_c, s32 *, 0x34) = (s32) M2C_FIELD(temp_r6_2_c, s32 *, 0x1C);
                M2C_FIELD(((u8 *) (temp_r6_2_c + 0x34)), s32 *, 4) = (s32) M2C_FIELD(((u8 *) (temp_r6_2_c + 0x1C)), s32 *, 4);
                M2C_FIELD(((u8 *) (temp_r6_2_c + 0x34)), s32 *, 8) = (s32) M2C_FIELD(((u8 *) (temp_r6_2_c + 0x1C)), s32 *, 8);
                var_r1 = (u32) (sub_main_003F1840(sp38, temp_r6_2_c + 0x1C) >> 32);
            }
        }
        var_r4 += 1;
    } while (var_r4 < 2U);
    var_r0 = (u8) sub_main_004E3F90(arg0, var_r1);
    if (var_r0 == 0) {
        return (u8 *) var_r0;
    }
    if (!(nw::ut::CheckFlag<u32>(M2C_FIELD(arg0, s32 *, 4), 4U))) {
        return sub_main_0019C838((u8 *) var_r0, 1);
    }
    return sub_main_0019C838((u8 *) var_r0, 0);
}
