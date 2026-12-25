//@flags: fpregO2
//! 0x0011CCCC sub_main_0011CCCC
#include "types.h"
#include "InlineCopy.h"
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


extern "C" s32 sub_main_0012B414(u8 *, s32, int, int, s32);
extern "C" s32 sub_main_0015EBB0(s32, s32, int);


static u8 * sub_main_0011CCCC_body(u8 *arg0, s32 arg1, u8 **arg2, s8 arg3, u8 *arg4, f32 arg5, s32 k0) {
    s32 sp8;
    s32 temp_r0;
    s32 temp_r0_4;
    s32 var_r5;
    u32 temp_r1_3;
    u32 temp_r2;
    u8 **temp_ip;
    u8 *temp_lr;
    u8 *temp_lr_2;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r6;

    M2C_FIELD(&sp8, M2C_UNK32 *, 0) = 0;
    M2C_FIELD(&sp8, M2C_UNK32 *, 4) = 0;
    M2C_FIELD(&sp8, M2C_UNK32 *, 8) = 0;
    M2C_FIELD(&sp8, M2C_UNK32 *, 0xC) = 0;
    M2C_FIELD(arg0, u8 ***, 8) = arg2;
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s8 *, 0x46) = 0;
    M2C_FIELD(arg0, s8 *, 0x44) = arg3;
    temp_lr = arg0 + 0x14;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x14) = (M2C_UNK32) M2C_FIELD(&sp8, M2C_UNK32 *, 0);
    CopyBlockTo<u32, 3>((u32 *) &M2C_FIELD(temp_lr, M2C_UNK32 *, 4), (const u32 *) &M2C_FIELD(&sp8, M2C_UNK32 *, 4));
    temp_lr_2 = arg0 + 0x24;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x24) = (M2C_UNK32) M2C_FIELD(&sp8, M2C_UNK32 *, 0);
    CopyBlockTo<u32, 3>((u32 *) &M2C_FIELD(temp_lr_2, M2C_UNK32 *, 4), (const u32 *) &M2C_FIELD(&sp8, M2C_UNK32 *, 4));
    M2C_FIELD(arg0, M2C_UNK32 *, 0x34) = (M2C_UNK32) M2C_FIELD(&sp8, M2C_UNK32 *, 0);
    M2C_FIELD((arg0 + 0x34), M2C_UNK32 *, 4) = (M2C_UNK32) M2C_FIELD(&sp8, M2C_UNK32 *, 4);
    M2C_FIELD(arg0, s8 *, 0x48) = 0;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x3C) = (M2C_UNK32) M2C_FIELD(&sp8, M2C_UNK32 *, 8);
    M2C_FIELD((arg0 + 0x3C), M2C_UNK32 *, 4) = (M2C_UNK32) M2C_FIELD(&sp8, M2C_UNK32 *, 0xC);
    M2C_FIELD(arg0, s8 *, 0x64) = 0x11;
    M2C_FIELD(arg0, s8 *, 0x65) = 0;
    M2C_FIELD(arg0, f32 *, 0x5C) = arg5;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    if (arg3 != 0) {
        var_r5 = 0;
        do {
            temp_ip = M2C_FIELD(arg0, u8 ***, 8);
            temp_r0 = M2C_FIELD(*temp_ip, s32 (**)(u8 **, s32, s32), 8)(temp_ip, k0, 0x10);
            temp_r6 = arg0 + (var_r5 * 4);
            M2C_FIELD(temp_r6, s32 *, 0x4C) = temp_r0;
            sub_main_0015EBB0(temp_r0, k0, 0xFF);
            temp_r0_2 = M2C_FIELD(arg4, u8 **, 0x178);
            temp_r1 = M2C_FIELD(temp_r0_2, u8 **, 8);
            temp_r2 = M2C_FIELD((temp_r0_2 + 8), u32 *, 0x20);
            if ((u32) M2C_FIELD(temp_r1, u16 *, 4) > temp_r2) {
                temp_r0_3 = (u8 *) (M2C_FIELD(temp_r1, s32 *, 0) + (temp_r2 << 6));
                if ((M2C_FIELD(temp_r0_3, u8 *, 4) != 0) && (temp_r0_3 != 0)) {
                    M2C_FIELD(temp_r6, s32 *, 0x54) = sub_main_0012B414(arg4, M2C_FIELD(temp_r0_3, s32 *, 0x14), 0x100, 0x200, M2C_FIELD(temp_r6, s32 *, 0x4C));
                }
            }
            var_r5 += 1;
        } while (var_r5 < 2);
    } else {
        temp_r0_4 = M2C_FIELD(*arg2, s32 (**)(u8 **, s32, s32), 8)(arg2, k0, 0x10);
        M2C_FIELD(arg0, s32 *, 0x4C) = temp_r0_4;
        sub_main_0015EBB0(temp_r0_4, k0, 0xFF);
        temp_r1_2 = M2C_FIELD(arg4, u8 **, 0x178);
        temp_r0_5 = M2C_FIELD(temp_r1_2, u8 **, 8);
        temp_r1_3 = M2C_FIELD(temp_r1_2, u32 *, 0x2C);
        if ((u32) M2C_FIELD(temp_r0_5, u16 *, 4) > temp_r1_3) {
            temp_r0_6 = (u8 *) (M2C_FIELD(temp_r0_5, s32 *, 0) + (temp_r1_3 << 6));
            if ((M2C_FIELD(temp_r0_6, u8 *, 4) != 0) && (temp_r0_6 != 0)) {
                M2C_FIELD(arg0, s32 *, 0x54) = sub_main_0012B414(arg4, M2C_FIELD(temp_r0_6, s32 *, 0x14), 0x100, 0x200, M2C_FIELD(arg0, s32 *, 0x4C));
            }
        }
    }
    return arg0;
}

extern "C" u8 *sub_main_0011CCCC(u8 *arg0, s32 arg1, u8 **arg2, s8 arg3, u8 *arg4, f32 arg5) {
    return sub_main_0011CCCC_body(arg0, arg1, arg2, arg3, arg4, arg5, 524288);
}
