//! DllTrialDownload:0x00005A10 sub_DllTrialDownload_00005A10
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


extern "C" s32 sub_DllTrialDownload_00000430(...);
extern "C" s32 sub_DllTrialDownload_000005B8(...);
extern "C" s32 sub_DllTrialDownload_000005C0(...);
extern "C" s32 sub_DllTrialDownload_000005C8(...);




extern "C" s32 sub_DllTrialDownload_00005A10(u8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0_2;
    s32 temp_r0_3;
    u8 **temp_r0;
    u8 **temp_r0_c;
    temp_r0 = M2C_FIELD(arg0, u8 ***, 0x9C);
    temp_r0_c = temp_r0;
    if (temp_r0_c != 0) {
        if ((M2C_FIELD(*temp_r0_c, s32 (**)(...), 0x1C)(temp_r0_c) != 0) && (arg2 != 0)) {
            if (sub_DllTrialDownload_000005B8(arg1) == 0) {
                /* Duplicate return node #25. Try simplifying control flow for better match */
                return 1;
            }
        }
    }
    if (!(((s32) M2C_FIELD(arg0, s32 *, 0xB0) <= 5) && ((s32) M2C_FIELD(arg0, s32 *, 0xA6C) <= 5))) {
        if ((arg2 == 0) || (sub_DllTrialDownload_000005B8(arg1) != 0)) {
            M2C_FIELD(arg0, s8 *, 0x8F1) = 0;
            M2C_FIELD(arg0, s32 *, 0xBC) = (s32) M2C_FIELD(arg0, s32 *, 0xB8);
            if ((M2C_FIELD(arg0, s32 *, 0x80) != 0) && (M2C_FIELD(arg0, u8 *, 0xA70) != 5)) {
                M2C_FIELD(arg0, s8 *, 0xAA8) = 1;
            }
        } else {
            temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x80);
            if (temp_r0_2 != 0) {
                sub_DllTrialDownload_00000430(temp_r0_2);
            }
            if (sub_DllTrialDownload_000005C0(arg1) != 0) {
                if (M2C_FIELD(arg0, u8 *, 0xA81) == 0) {
                    M2C_FIELD(arg0, u8 *, 0xA81) = 1U;
                    M2C_FIELD(arg0, s32 *, 0xA84) = 0;
                }
                temp_r0_3 = sub_DllTrialDownload_000005C8(arg1);
                M2C_FIELD(arg0, s32 *, 0xB4) = temp_r0_3;
                M2C_FIELD(arg0, s32 *, 0xB8) = temp_r0_3;
                M2C_FIELD(arg0, s8 *, 0x8F1) = 1;
                M2C_FIELD(arg0, s32 *, 0xBC) = temp_r0_3;
            } else {
                M2C_FIELD(arg0, s32 *, 0xBC) = (s32) M2C_FIELD(arg0, s32 *, 0xB8);
                M2C_FIELD(arg0, s32 *, 0xB8) = sub_DllTrialDownload_000005C8(arg1);
            }
        }
        return 0;
    }
    return 1;
}
