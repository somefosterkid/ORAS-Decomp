//@flags: O1
//! DllField:0x0006BF44 sub_DllField_0006BF44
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


extern "C" u8 *sub_DllField_000003D0(s32, int);
extern "C" s8 sub_DllField_000007E8(void);
extern "C" s32 sub_DllField_00003AF8(...);
extern "C" s32 sub_DllField_00003B78(s32);
extern "C" s32 sub_DllField_00003B80(s32);
extern "C" s32 sub_DllField_00003B88(void);
/* Warning: missing "bx $lr" in last block of sub_DllField_0006BF44 (.L6BFC8). */







extern "C" s32 sub_DllField_0006C088(u8 *);
extern "C" u8 *sub_DllField_0006BF44(u8 *arg0, s32 arg1) {
    u8 *arg0_s = arg0;
    s32 temp_r0_5;
    s32 temp_r5;
    s32 temp_r7;
    s32 temp_r8;
    s8 temp_r6;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_6;
    u8 *temp_r0_7;

    if (!(M2C_FIELD(arg0, s32 *, 0xA8) & ((arg1 - 1) & 0x3F))) {
        temp_r8 = sub_DllField_00003AF8(*M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0_s, u8 **, 0x1C), u8 **, 0x60), s32 **, 0x1C) + 0x14C00 + 0x368);
        temp_r6 = sub_DllField_000007E8();
        temp_r5 = sub_DllField_00003B78(M2C_FIELD(arg0_s, s32 *, 0xD4));
        temp_r7 = sub_DllField_00003B80(M2C_FIELD(arg0_s, s32 *, 0xD4));
        temp_r0 = sub_DllField_000003D0(M2C_FIELD(arg0_s, s32 *, 0x70), 0x9F);
        M2C_FIELD(temp_r0, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0, u8 *, 0xB7) & 0xFE);
        temp_r0_2 = sub_DllField_000003D0(M2C_FIELD(arg0_s, s32 *, 0x70), 0xA1);
        M2C_FIELD(temp_r0_2, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0_2, u8 *, 0xB7) & 0xFE);
        temp_r0_3 = sub_DllField_000003D0(M2C_FIELD(arg0_s, s32 *, 0x70), 0xA3);
        M2C_FIELD(temp_r0_3, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0_3, u8 *, 0xB7) & 0xFE);
        if (temp_r7 & temp_r6 & temp_r8) {
            if (sub_DllField_00003B88() == 0) {
                if (temp_r5 & 0xF) {
                    temp_r0_4 = sub_DllField_000003D0(M2C_FIELD(arg0_s, s32 *, 0x70), 0xA3);
                    M2C_FIELD(temp_r0_4, u8 *, 0xB7) = (u8) ((M2C_FIELD(temp_r0_4, u8 *, 0xB7) & 0xFE) | 1);
                } else {
                    temp_r0_5 = M2C_FIELD(arg0_s, s32 *, 0x70);
                    if (temp_r5 & 0xF0) {
                        temp_r0_6 = sub_DllField_000003D0(temp_r0_5, 0xA1);
                        M2C_FIELD(temp_r0_6, u8 *, 0xB7) = (u8) ((M2C_FIELD(temp_r0_6, u8 *, 0xB7) & 0xFE) | 1);
                    } else {
                        temp_r0_7 = sub_DllField_000003D0(temp_r0_5, 0x9F);
                        M2C_FIELD(temp_r0_7, u8 *, 0xB7) = (u8) ((M2C_FIELD(temp_r0_7, u8 *, 0xB7) & 0xFE) | 1);
                    }
                }
            }
            M2C_FIELD(arg0_s, s32 *, 0xAC) = temp_r5;
        }
        M2C_FIELD(arg0_s, s8 *, 0xFC) = temp_r6;
    }
    M2C_FIELD(arg0_s, s32 *, 0xA8) = (s32) (M2C_FIELD(arg0_s, s32 *, 0xA8) + 1);
    sub_DllField_0006C088(arg0_s);
}
