//! 0x0033FB1C sub_main_0033FB1C
#include "types.h"
#include "main/Unk_main_Obj2D.h"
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


extern "C" s32 sub_main_00129108(...);
extern "C" s32 sub_main_0012B724(u8 *);
extern "C" s32 sub_main_0012BAEC(void);
extern "C" s32 sub_main_001EE02C(u8 *);
extern "C" u64 sub_main_004CF2E4(u8 *);





extern "C" s32 sub_main_0033FB1C(u8 *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;
    u64 temp_ret;
    u64 temp_ret_2;
    u32 temp_r0_2;
    u8 var_r0;
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r0_4;

    sub_main_001EE02C(M2C_FIELD(arg0, u8 **, 0x134));
    temp_r0 = M2C_FIELD(arg0, u8 **, 4);
    M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0), s32 (**)(u8 *, s32), 0xC)(temp_r0, M2C_FIELD(arg0, s32 *, 0x40));
    var_r0 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x134), u8 *, 0x354);
    if (var_r0 != 8) {
        u32 cnt = (u32) (M2C_FIELD(arg0, s32 *, 0x168) + 1);
        M2C_FIELD(arg0, s32 *, 0x168) = (s32) cnt;
        if (cnt >= 0xAU) {
            sub_main_0012B724(arg0 + 0x178);
            temp_ret = sub_main_004CF2E4(arg0 + 0x178);
            temp_ret_2 = sub_main_004CF2E4(arg0 + 0x170);
            s64 diff = (s64) (temp_ret - temp_ret_2) - 0x7D0;
            if (diff >= 0) {
                M2C_FIELD(arg0, Unk_main_Obj2D **, 0x13C)->Set2D(1);
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x13C), u8 **, 0x1094), s8 *, 0x2D) = 1;
                temp_r0_3 = M2C_FIELD(arg0, u8 **, 4);
                if (temp_r0_3 != 0) {
                    M2C_FIELD(M2C_FIELD(temp_r0_3, u8 **, 0), s32 (**)(u8 *, s32), 0x14)(temp_r0_3, M2C_FIELD(arg0, s32 *, 0x40));
                    temp_r0_4 = M2C_FIELD(arg0, u8 **, 4);
                    temp_r4_2 = M2C_FIELD(temp_r0_4, s32 *, 0x10);
                    if (temp_r0_4 != 0) {
                        M2C_FIELD(M2C_FIELD(temp_r0_4, u8 **, 0), s32 (**)(...), 4)(temp_r0_4);
                        M2C_FIELD(arg0, u8 **, 4) = 0;
                    }
                    if (temp_r4_2 != 0) {
                        sub_main_00129108(sub_main_0012BAEC(), temp_r4_2);
                    }
                }
                var_r0 = 1;
                M2C_FIELD(arg0, s8 *, 0x15C) = 1;
            }
        }
    }
    return (s32) var_r0;
}
