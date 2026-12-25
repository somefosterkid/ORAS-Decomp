//@flags: fpregNoai
//! DllField:0x000930BC sub_DllField_000930BC
#include "types.h"
#include "nw_ut_Flag_g6t897.h"

// kept for its caller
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

extern s32 data_DllField_000FD06C;

extern "C" void sub_DllField_00092C34(u8 *arg0, s32 arg1)
{
    u8 *hdr = arg0 + 0x3920;
    if (M2C_FIELD(arg0, u8 *, 0x38EA) != 0) {
        u32 val = (u32) M2C_FIELD(&data_DllField_000FD06C, s32 *, 4);
        if (M2C_FIELD(hdr, u32 *, 0) != 0) {
            u8 *cur = hdr + 4;
            if (cur != M2C_FIELD(hdr, u8 **, 4)) {
                do {
                    M2C_FIELD(M2C_FIELD(cur, u8 **, 4), u32 *, -0x28) = val;
                    if (arg1 != 0) {
                        M2C_FIELD(M2C_FIELD(cur, u8 **, 4), u32 *, -0x2C) = val;
                    }
                    cur = M2C_FIELD(cur, u8 **, 4);
                    if (M2C_FIELD(cur, u32 *, -0x10) & 0x40000) {
                        val = ((((val >> 16) - 0x28) & 0xFFFF) << 16) | ((val & 0xFFFF));
                    }
                } while (cur != M2C_FIELD(hdr, u8 **, 4));
            }
        }
    } else {
        u32 val = 0xFF79 | ((u32) M2C_FIELD(arg0, u16 *, 0x391A) << 16);
        if (M2C_FIELD(hdr, u32 *, 0) != 0) {
            u8 *cur = hdr + 4;
            if (cur != M2C_FIELD(hdr, u8 **, 4)) {
                do {
                    M2C_FIELD(M2C_FIELD(cur, u8 **, 4), u32 *, -0x28) = val;
                    if (arg1 != 0) {
                        M2C_FIELD(M2C_FIELD(cur, u8 **, 4), u32 *, -0x2C) = val;
                    }
                    cur = M2C_FIELD(cur, u8 **, 4);
                    if (M2C_FIELD(cur, u32 *, -0x10) & 0x40000) {
                        s32 val_2 = 0xFFFF;
                        val = ((val >> 16) << 16) | (((val + 0x32) & val_2));
                    }
                } while (cur != M2C_FIELD(hdr, u8 **, 4));
            }
        }
    }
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


extern "C" s32 sub_DllField_00000498(void* a, void* b, u32 c, u32 d);
extern "C" s32 sub_DllField_000005E0(u8 *, u8 *);
extern "C" s32 sub_DllField_000006D8(const void* a, const void* b);
extern "C" s32 sub_DllField_0000AE54(u8 *, u8 *);
extern "C" s32 sub_DllField_00092D44(void);
extern "C" s32 sub_DllField_00092F1C(u8 *);







extern s32 data_DllField_000FD738;
extern s32 data_DllField_0014244C;

extern "C" s32 sub_DllField_000930BC(u8 *arg0, const void *arg1) {
    const void *arg1_c = arg1;
    {
        s32 twinVec[4];
        s32 sp4;
        s32 spC;
        s32 temp_r0;
        u16 temp_r2;
        u32 var_r5;
        u8 *temp_r1;
        u8 *temp_r6;
        u8 *temp_r7;
        u8 *var_r4;
        sub_DllField_00092D44();
        temp_r6 = arg0 + 0x3000 + 0x920;
        u8 * temp_r6_l = temp_r6;
        var_r4 = M2C_FIELD(temp_r6_l, u8 **, 4);
        if (var_r4 != (arg0 + 0x3800 + 0x124)) {
loop_1:
            if (M2C_FIELD(var_r4, s32 *, -0x10) & 0x40000) {
                temp_r1 = var_r4 - 0x3C;
                s32 first3 = M2C_FIELD(temp_r1, s32 *, 4);
                spC = M2C_FIELD(var_r4, s32 *, -0x34);
                s32 first1 = M2C_FIELD(var_r4, s32 *, -0x40);
                s32 first2 = M2C_FIELD(temp_r1, s32 *, 0);
                s32 first1_in = first1;
                twinVec[0] = first1_in;
                twinVec[1] = first2;
                twinVec[2] = first3;
                twinVec[3] = spC;
                if (sub_DllField_000006D8(arg1_c, &twinVec[0]) != 0) {
                    temp_r0 = M2C_FIELD(var_r4, s32 *, -0x10);
                    temp_r7 = var_r4 - 0x48;
                    if ((((u32) (temp_r0 & 0x10000000) >> 0x1C) != 0) && (nw::ut::IsFlagBitOn<u32>(temp_r0, 0x20000000, 0x1D))) {
                        var_r5 = 0;
loop_6:
                        if ((M2C_FIELD(temp_r7, u16 *, 0x2C)) == *((s32 *)((u8 *)(&data_DllField_000FD738) + (var_r5 * 4)))) {
                            sub_DllField_00000498(M2C_FIELD(arg0, void * *, 8), M2C_FIELD(arg0, void * *, 0x28), (M2C_FIELD(temp_r7, u16 *, 0x2C)), 0);
                            M2C_FIELD(temp_r7, u16 *, 0x2C) = 0U;
                            M2C_FIELD(temp_r7, s32 *, 0x38) = (s32) (M2C_FIELD(temp_r7, s32 *, 0x38) & ~0x10000000);
                            *((u8 *)&data_DllField_0014244C + var_r5) = 0;
                        } else {
                            var_r5 += 1;
                            if (var_r5 < 3U) {
                                goto loop_6;
                            }
                        }
                    }
                    sub_DllField_0000AE54(arg0, temp_r7);
                    sub_DllField_00092F1C(temp_r7);
                    sub_DllField_000005E0(temp_r6_l, var_r4);
                    sub_DllField_00092C34(arg0, 0);
                    return 1;
                }
            }
            var_r4 = M2C_FIELD(var_r4, u8 **, 0);
            u8 *temp_r6_4 = temp_r6_l + 0x4;
            if (var_r4 == (temp_r6_4)) {
                /* Duplicate return node #11. Try simplifying control flow for better match */
                return 0;
            }
            goto loop_1;
        }
    }
    return 0;
}
