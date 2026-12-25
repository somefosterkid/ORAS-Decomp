//! DllField:0x00092888 sub_DllField_00092888
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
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



extern char data_DllField_000FD670[];
extern "C" s32 sub_DllField_00092888(u8 *arg0, s32 arg1, u8 *arg2) {
    s32 temp_r0;
    u16 temp_r0_2;
    u8 *temp_ip;
    u8 *temp_ip_2;
    u8 *var_r0;
    u8 *var_r3;
  u8 * arg0_l = arg0;
    u8 *arg2_s8 = arg2 + 0x8;
    temp_ip = arg0_l + 0x3000;
    temp_ip_2 = temp_ip + 0x920;
    if (M2C_FIELD(temp_ip, s32 *, 0x920) != 0) {
        var_r3 = M2C_FIELD(temp_ip_2, u8 **, 4);
        u8 *temp_ip_2_4 = temp_ip_2 + 0x4;
        if (var_r3 != (temp_ip_2_4)) {
loop_3:
            temp_r0 = M2C_FIELD(var_r3, s32 *, -0x10);
            if ((nw::ut::IsFlagBitOn<u32>(temp_r0, 0x40000, 0x12)) && (nw::ut::IsFlagBitOn<u32>(temp_r0, 0x80000, 0x13))) {
                temp_r0_2 = M2C_FIELD(var_r3, u16 *, -0x24);
                if ((u32) temp_r0_2 < 0xAU) {
                    if (M2C_FIELD(arg0_l, s8 *, 0x38EA) != 0) {
                        var_r0 = (u8 *) ((temp_r0_2 * 0x14) + data_DllField_000FD670);
                    } else {
                        var_r0 = (u8 *) ((((M2C_FIELD((arg0_l + 0x3800), u8 *, 0x11C)) * 5) << 5) + (data_DllField_000FD670 - 0x5A0) + (temp_r0_2 * 0x10));
                    }
                    if (M2C_FIELD(var_r0, s32 *, 4) == arg1) {
                        if (arg2 != 0) {
                            M2C_FIELD(arg2, s32 *, 4) = (s32) M2C_FIELD(var_r3, s32 *, -0x3C);
                            M2C_FIELD(arg2, s32 *, 0) = (s32) M2C_FIELD(var_r3, s32 *, -0x40);
                            M2C_FIELD(arg2_s8, s32 *, 0x0) = (s32) M2C_FIELD(var_r3, s32 *, -0x38);
                            u8 *arg2_8 = arg2 + 0x8;
                            M2C_FIELD((arg2_8), s32 *, 4) = (s32) M2C_FIELD(var_r3, s32 *, -0x34);
                        }
                        return 1;
                    }
                    goto block_13;
                }
            }
block_13:
            var_r3 = M2C_FIELD(var_r3, u8 **, 0);
            u8 *temp_ip_2_4_2 = temp_ip_2 + 0x4;
            if (var_r3 == (temp_ip_2_4_2)) {
                /* Duplicate return node #14. Try simplifying control flow for better match */
                return 0;
            }
            goto loop_3;
        }
    }
    return 0;
}
