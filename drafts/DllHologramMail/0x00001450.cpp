//@flags: fpreg
//! DllHologramMail:0x00001450 sub_DllHologramMail_00001450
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


extern "C" u8 *sub_DllHologramMail_00000198(...);
extern "C" s32 sub_DllHologramMail_000001A0(...);
extern "C" s32 **sub_DllHologramMail_000001A8(...);
extern "C" s32 **sub_DllHologramMail_000001B0(...);
extern "C" s32 sub_DllHologramMail_000001B8(...);
extern "C" s32 sub_DllHologramMail_000001C0(...);
extern "C" s32 sub_DllHologramMail_000001C8(...);
extern "C" s32 sub_DllHologramMail_00008268(...);
extern "C" s32 sub_DllHologramMail_000089EC(...);
extern "C" s32 sub_DllHologramMail_00009B2C(...);










extern s32 data_005DCBF0;
extern s32 data_DllHologramMail_0000F038;

extern "C" void sub_DllHologramMail_00001450(u8 *arg0) {
    s32 **temp_r0_4;
    s32 **var_r0_2;
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r6_2;
    s8 var_r0;
    u8 **temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r6;

    if ((M2C_FIELD(arg0, u8 **, 0x50) != 0) && (temp_r0 = sub_DllHologramMail_00009B2C(*(u32 *)((u8 *)arg0 + 0x50)), (temp_r0 != 0))) {
        temp_r6 = M2C_FIELD(arg0, u8 **, 0x50);
        if (temp_r6 != 0) {
            sub_DllHologramMail_000001C0(M2C_FIELD(temp_r6, s32 *, 8), temp_r6 + 4);
            M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0x14), s32 *, 0x90) = 0;
            sub_DllHologramMail_000001C8(0x10, 0);
            temp_r0_2 = M2C_FIELD(temp_r6, u8 ***, 0x20);
            if (temp_r0_2 != 0) {
                M2C_FIELD(*temp_r0_2, s32 (**)(...), 4)(temp_r0_2);
                M2C_FIELD(temp_r6, u8 ***, 0x20) = 0;
            }
            temp_r0_3 = M2C_FIELD(arg0, u8 **, 0x50);
            if (temp_r0_3 != 0) {
                M2C_FIELD(M2C_FIELD(temp_r0_3, u8 **, 0), s32 (**)(...), 0x24)(temp_r0_3);
                M2C_FIELD(arg0, u8 **, 0x50) = 0;
            }
        }
        if (temp_r0 == 5) {
            temp_r6_2 = M2C_FIELD(sub_DllHologramMail_00000198(arg0), s32 *, 0x18);
            var_r0_2 = sub_DllHologramMail_000001A8(0x1C, sub_DllHologramMail_000001A0(temp_r6_2));
            if (var_r0_2 != 0) {
                var_r0_2 = sub_DllHologramMail_000001B0(var_r0_2, sub_DllHologramMail_000001A0(temp_r6_2));
                *var_r0_2 = &data_005DCBF0;
            }
            sub_DllHologramMail_000001B8(temp_r6_2, var_r0_2);
            var_r0 = 6;
            M2C_FIELD(arg0, s8 *, 0x2A) = var_r0;
        } else {
            if (!(M2C_FIELD(arg0, u8 *, 0x28) != 0)) {
                switch (temp_r0) {                  /* irregular */
                case 4:
                    M2C_FIELD(arg0, s8 *, 0x60) = 0;
                case 3:
                case 1:
                    sub_DllHologramMail_000089EC(arg0, 1);
                    return;
                case 2:
                    if (M2C_FIELD(arg0, u8 *, 0x29) != 0) {
                        temp_r5 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), s32 *, 0x14);
                        temp_r0_4 = sub_DllHologramMail_000001A8(0x14C, M2C_FIELD(arg0, s32 *, 0x34));
                        if (temp_r0_4 != 0) {
                            M2C_FIELD(temp_r0_4, u8 **, 0x24) = (u8 *) (arg0 + 0x30);
                            M2C_FIELD(temp_r0_4, s32 *, 0x20) = (s32) M2C_FIELD(arg0, s32 *, 0x20);
                            M2C_FIELD(temp_r0_4, u8 **, 8) = (u8 *) (&data_DllHologramMail_0000F038 + 0x88);
                            M2C_FIELD(temp_r0_4, u8 **, 4) = (u8 *) (&data_DllHologramMail_0000F038 + 0x5C);
                            M2C_FIELD(temp_r0_4, s32 **, 0) = &data_DllHologramMail_0000F038;
                            M2C_FIELD(temp_r0_4, s32 *, 0x10) = (s32) M2C_FIELD((arg0 + 0x20), s32 *, 4);
                            M2C_FIELD(temp_r0_4, s8 *, 0x29) = 0;
                            M2C_FIELD(temp_r0_4, s8 *, 0x2A) = 0;
                            M2C_FIELD(temp_r0_4, s8 *, 0x2B) = 0;
                            M2C_FIELD(temp_r0_4, s8 *, 0x2C) = 0;
                            M2C_FIELD(temp_r0_4, s8 *, 0x138) = 0;
                            M2C_FIELD(temp_r0_4, s8 *, 0x139) = 0;
                            M2C_FIELD(temp_r0_4, s32 *, 0x13C) = 0;
                            M2C_FIELD(temp_r0_4, s32 *, 0x140) = 0;
                            M2C_FIELD(temp_r0_4, s8 *, 0x144) = 0;
                            M2C_FIELD(temp_r0_4, s32 *, 0x148) = 0;
                        }
                        M2C_FIELD(arg0, s32 ***, 0x58) = temp_r0_4;
                        sub_DllHologramMail_00008268(temp_r0_4, temp_r5, 0, M2C_FIELD(arg0, s8 *, 0x60));
                        var_r0 = 3;
                        /* Duplicate return node #26. Try simplifying control flow for better match */
                        M2C_FIELD(arg0, s8 *, 0x2A) = var_r0;
                        return;
                    }
                    /* Duplicate return node #27. Try simplifying control flow for better match */
                    sub_DllHologramMail_000089EC(arg0, 1);
                    return;
                }
            } else {
                if (temp_r0 == 4) {
                    M2C_FIELD(arg0, s8 *, 0x60) = 0;
                }
                sub_DllHologramMail_000089EC(arg0, 0);
                M2C_FIELD(arg0, u8 *, 0x28) = 0U;
            }
        }
    }
}
