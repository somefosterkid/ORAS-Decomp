//! 0x003F931C sub_main_003F931C
#include "types.h"
#include "nw_ut_Flag_g6t897.h"

// kept for its caller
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


extern "C" s32 sub_00126174(s32, s32, s32);
extern "C" s32 sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" s32 sub_main_0019C740(u8 *, u16, u8);
extern "C" s32 sub_main_0019C768(u8 *);
extern "C" s32 sub_main_003F94E4(u8 *);
extern "C" u8 *sub_main_004E3F90(u8 *);







extern "C" void sub_main_003F931C(u8 *arg0) {
    u16 temp_r0;
    u16 temp_r0_2;
    u16 temp_r1_2;
    u16 temp_r1_3;
    u16 temp_r2;
    u32 temp_r6;
    u16 temp_r6_c2;
    u16 temp_r6_c;
    u8 temp_r7_c;
    u8 *temp_fp;
    u8 *temp_r0_3;
    u8 *temp_r0_3_c;
    u8 *rc;
    if (M2C_FIELD(arg0, u8 *, 0xA1C) == 2) {
        temp_r0 = M2C_FIELD(arg0, u16 *, 0x9F6);
        temp_fp = arg0 + 0x800 + 0xFC;
        if (temp_r0 != 0) {
            if (temp_r0 != 1) {
                if (temp_r0 != 2 && temp_r0 == 3) {
                    return;
                }
                goto block_23;
            }
        } else {
            if (!nw::ut::CheckFlag<u32>(M2C_FIELD(arg0, s32 *, 4), 1U) || nw::ut::CheckFlag<u32>(M2C_FIELD(arg0, s32 *, 8), 0x10U)) {
                goto block_23;
            }
            if (sub_main_0019C768(temp_fp) == 0) {
                if (M2C_FIELD(arg0, u16 *, 0x9F6) != 1) {
                    goto block_23;
                }
            } else {
                M2C_FIELD(arg0, u16 *, 0x9F6) = 1U;
            }
        }
        temp_r0_2 = M2C_FIELD(arg0, u16 *, 0x9F2);
        temp_r6 = *(u16 *)((M2C_FIELD(arg0, s32 *, 0x9EC)) + (temp_r0_2 * 4));
        temp_r6_c2 = temp_r6;
        temp_r6_c = temp_r6_c2;
        s32 rhs = ((temp_r0_2 * 4) + 2);
        temp_r7_c = *(u8 *)((M2C_FIELD(arg0, s32 *, 0x9EC)) + rhs);
        if (M2C_FIELD(arg0, s8 *, 0x9F8) != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x9FC) != 0) {
                sub_main_0011F074(0, 0, 0);
                goto block_22;
            }
            sub_00126174(0, 0, 0);
        }
        if (!(nw::ut::CheckFlag<u32>(M2C_FIELD(arg0, s32 *, 4), 0x20U))) {
            {
                rc = sub_main_004E3F90(arg0);
                temp_r0_3 = rc;
            }
            temp_r0_3_c = temp_r0_3;
            if (temp_r0_3_c != 0) {
                M2C_FIELD(temp_r0_3_c, s8 *, 0x1B0) = 0;
            }
        }
        u8 arg1_2 = temp_r7_c;
        u8 h0 = arg1_2;
        sub_main_0019C740(temp_fp, temp_r6_c, h0);
        if (!(temp_r6_c == 0x52)) {
            M2C_FIELD(arg0, f32 *, 0x144) = 0.0f;
        }
block_22:
        ;
        M2C_FIELD(arg0, u16 *, 0x9F6) = 2U;
block_23:
        ;
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) & ~0x800000);
        sub_main_003F87A8(arg0);
        sub_main_003F94E4(arg0);
        if (M2C_FIELD(arg0, u16 *, 0x9F6) != 2 || sub_main_0019C768(temp_fp) == 0) {
            return;
        }
        temp_r2 = M2C_FIELD(arg0, u16 *, 0x9F4) + 1;
        M2C_FIELD(arg0, u16 *, 0x9F4) = temp_r2;
        temp_r1_2 = M2C_FIELD(arg0, u16 *, 0x9F2);
        if (!((u32) *(u8 *)(M2C_FIELD(arg0, s32 *, 0x9EC) + ((temp_r1_2 * 4) + 3)) > (u32) temp_r2)) {
            temp_r1_3 = temp_r1_2 + 1;
            M2C_FIELD(arg0, u16 *, 0x9F4) = 0U;
            M2C_FIELD(arg0, u16 *, 0x9F2) = temp_r1_3;
            u8 * h1 = arg0;
            if (temp_r1_3 == M2C_FIELD(h1, u16 *, 0x9F0)) {
                M2C_FIELD(h1, s32 *, 0x9EC) = 0;
                u16 const &c0 = 3U;
                M2C_FIELD(h1, u16 *, 0x9F6) = c0;
                return;
            }
        }
        M2C_FIELD(arg0, u16 *, 0x9F6) = 1U;
        return;
    }
    return;
}
