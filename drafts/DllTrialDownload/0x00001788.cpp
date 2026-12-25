//@flags: fpreg
//! DllTrialDownload:0x00001788 sub_DllTrialDownload_00001788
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


extern "C" u8 *sub_DllTrialDownload_00000190(...);
extern "C" s32 sub_DllTrialDownload_000001A8(...);
extern "C" s32 sub_DllTrialDownload_000001E0(...);
extern "C" s32 sub_DllTrialDownload_00000200(...);
extern "C" s32 sub_DllTrialDownload_00000210(...);
extern "C" s32 sub_DllTrialDownload_00000218(...);
extern "C" s32 sub_DllTrialDownload_000002B0(...);
extern "C" s32 sub_DllTrialDownload_000002B8(...);
extern "C" s32 sub_DllTrialDownload_000002C0(...);
extern "C" s32 sub_DllTrialDownload_000044C4(...);
extern "C" s32 sub_DllTrialDownload_00004D60(...);
extern "C" s32 sub_DllTrialDownload_000070A8(...);












extern s32 data_DllTrialDownload_00000A74;
extern s32 data_DllTrialDownload_00008618;

extern "C" s32 sub_DllTrialDownload_00001788(u8 *arg0) {
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 var_r4;
    s8 temp_r1;
    u32 temp_r2;
    u8 *temp_r0;
    u8 *temp_r0_5;
    u8 *temp_r6;
    u8 *temp_r7;

    sub_DllTrialDownload_000002B0();
    temp_r0 = M2C_FIELD(arg0, u8 **, 0x44);
    if (temp_r0 != 0) {
        if (M2C_FIELD(temp_r0, u8 *, 0x7D99) == 0) {
            temp_r1 = M2C_FIELD(temp_r0, s8 *, 0xD);
            if ((temp_r1 == 0) || (temp_r2 = (u32) M2C_FIELD(temp_r0, u32 *, 0x10) >> 0x1F, (temp_r2 != 0))) {
                if ((M2C_FIELD(arg0, u8 *, 0xA0) == 2) || (temp_r1 != 0)) {
                    M2C_FIELD((temp_r0 + 0x7D00), s8 *, 0x99) = 1;
                    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x44), s32 *, 0x7D94) != -1) {
                        sub_DllTrialDownload_000044C4();
                        M2C_FIELD(arg0, s32 *, 0xAC) = 0x1C;
                        M2C_FIELD(arg0, s8 *, 0xB0) = 0;
                        temp_r0_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x40), s32 *, 0x84);
                        if (temp_r0_2 != 0) {
                            sub_DllTrialDownload_000001A8(temp_r0_2, 0);
                        }
                        if (M2C_FIELD(arg0, u8 *, 0xA0) == 2) {
                            M2C_FIELD(arg0, s32 *, 0xAC) = 0x1D;
                        }
                        return 0xD;
                    }
                    sub_DllTrialDownload_000044C4();
                    temp_r0_3 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x40), s32 *, 0x84);
                    if (temp_r0_3 != 0) {
                        sub_DllTrialDownload_000001A8(temp_r0_3, 0);
                    }
                    return 0;
                }
                /* Duplicate return node #31. Try simplifying control flow for better match */
                return 2;
            }
            sub_DllTrialDownload_000044C4(temp_r0, 3U, temp_r2);
            temp_r0_4 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x40), s32 *, 0x84);
            if (temp_r0_4 != 0) {
                sub_DllTrialDownload_000001A8(temp_r0_4, 0);
            }
            sub_DllTrialDownload_000001E0(M2C_FIELD(arg0, u8 **, 0xC8), 0x7D70);
            var_r4 = 0;
            temp_r7 = M2C_FIELD(arg0, u8 **, 0x44) + 0x20;
            do {
                temp_r6 = temp_r7 + (var_r4 * 0xA74);
                sub_DllTrialDownload_00000200(M2C_FIELD(arg0, u8 **, 0xC8) + (var_r4 * 0xA74), temp_r6, &data_DllTrialDownload_00000A74);
                sub_DllTrialDownload_00000200(M2C_FIELD(arg0, s32 *, 0xBC) + (var_r4 * 0x25C), temp_r6 + 0x28C, (s32 *)0x25C);
                var_r4 += 1;
            } while (var_r4 < 0xC);
            M2C_FIELD(arg0, s32 *, 0xCC) = (s32) M2C_FIELD((M2C_FIELD(arg0, u8 **, 0x44) + 0x7000), s32 *, 0xD90);
            sub_DllTrialDownload_00004D60(M2C_FIELD(arg0, u8 **, 0x40), M2C_FIELD((arg0 + 0x40), s32 *, 0x88));
            return 1;
        }
        /* Duplicate return node #31. Try simplifying control flow for better match */
        return 2;
    }
    if (M2C_FIELD(arg0, u8 *, 0xA4) == 0) {
        M2C_FIELD(arg0, u8 *, 0x16C) = 0U;
    }
    temp_r0_5 = sub_DllTrialDownload_00000190(0x7D9C, M2C_FIELD(arg0, s32 *, 0x2C));
    if (temp_r0_5 != 0) {
        M2C_FIELD(temp_r0_5, u8 **, 8) = (u8 *) (arg0 + 0x28);
        M2C_FIELD(temp_r0_5, s32 **, 0) = &data_DllTrialDownload_00008618;
        M2C_FIELD(temp_r0_5, u8 **, 4) = (u8 *) (&data_DllTrialDownload_00008618 + 0x34);
        M2C_FIELD(temp_r0_5, s8 *, 0xC) = 0;
        M2C_FIELD(temp_r0_5, s8 *, 0xD) = 0;
        M2C_FIELD(temp_r0_5, s32 *, 0x10) = 0xE7E3FFFF;
        M2C_FIELD(temp_r0_5, s32 *, 0x7D90) = 0;
        M2C_FIELD(temp_r0_5, s32 *, 0x7D94) = 0x1C;
        M2C_FIELD(temp_r0_5, u8 *, 0x7D98) = (u8) M2C_FIELD(arg0, u8 *, 0x16C);
        M2C_FIELD(temp_r0_5, s8 *, 0x7D99) = 0;
        sub_DllTrialDownload_000070A8(temp_r0_5 + 0x14);
        sub_DllTrialDownload_000001E0(temp_r0_5 + 0x20, 0x7D70);
        sub_DllTrialDownload_00000210();
        sub_DllTrialDownload_000002B8(sub_DllTrialDownload_00000218(), 1);
        sub_DllTrialDownload_000002C0(1);
    }
    M2C_FIELD(arg0, u8 **, 0x44) = temp_r0_5;
    sub_DllTrialDownload_000044C4(temp_r0_5, (u8) (M2C_FIELD(arg0, u8 *, 0xA4) + 1));
    return 2;
}
