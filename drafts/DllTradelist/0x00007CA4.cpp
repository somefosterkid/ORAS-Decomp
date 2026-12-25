//@flags: fpreg
//! DllTradelist:0x00007CA4 sub_DllTradelist_00007CA4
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


extern "C" s32 sub_DllTradelist_00000260(u8 *);
extern "C" s32 sub_DllTradelist_000002B8(int, int, int);
extern "C" s32 sub_DllTradelist_00000580(...);
extern "C" s32 sub_DllTradelist_00000588(...);
extern "C" s32 sub_DllTradelist_00005E10(...);
extern "C" s32 sub_DllTradelist_00005F74(u8 *, int, u8 **, int, int);
extern "C" u8 **sub_DllTradelist_00007278(s32, s32, s32, s32, int);







extern s32 data_DllTradelist_0000C268;

extern "C" s32 sub_DllTradelist_00007CA4(u8 *arg0, u8 *arg1) {
    s16 var_r0;
    s32 temp_ip;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r7;
    s32 var_r3;
    s32 var_r4;
    u16 temp_r0;
    u8 **temp_r0_3;
    u8 *temp_r0_2;

    if ((M2C_FIELD(arg0, s16 *, 0xFA) != -1) && (M2C_FIELD(arg0, u8 *, 0x129) != 1)) {
        var_r4 = 0;
        temp_r7 = sub_DllTradelist_00000260(arg0);
loop_3:
        if ((sub_DllTradelist_00000580(temp_r7, 1, *(&data_DllTradelist_0000C268 + (var_r4 * 4))) != 0) && (sub_DllTradelist_00000588(temp_r7, 1, *(&data_DllTradelist_0000C268 + (var_r4 * 4))) != 0)) {
            if ((var_r4 >= 0) && (M2C_FIELD(arg0, s16 *, 0xFA) == var_r4)) {
                temp_r0 = M2C_FIELD(arg0, u16 *, 0xF8) + 1;
                M2C_FIELD(arg0, u16 *, 0xF8) = temp_r0;
                if ((u32) temp_r0 >= 0x14U) {
                    M2C_FIELD(arg0, s32 *, 0xFC) = 1;
                    sub_DllTradelist_00005E10(arg0, *(s16 *)((u8 *)arg0 + 0xFA));
                    CopyBlockTo<u32, 3>((u32 *) &M2C_FIELD(arg0, s32 *, 0x100), (const u32 *) &M2C_FIELD(arg1, s32 *, 0));
                    return 1;
                }
                if (temp_r0 == 0x13) {
                    sub_DllTradelist_000002B8(0x60009, 0, -1);
                    var_r0 = M2C_FIELD(arg0, s16 *, 0xFA);
                    var_r3 = 0;
                    if ((s32) var_r0 >= 6) {
                        temp_r1 = var_r0 - 6;
                        temp_r1_2 = (0 + (temp_r1 << 0x20) + (0x88888889 * temp_r1)) >> 0x20;
                        var_r3 = M2C_FIELD((arg0 + ((((temp_r1_2 >> 4) - (temp_r1_2 >> 0x1F)) + 1) * 4)), s32 *, 0x10A8);
                        temp_ip = (0 + (temp_r1 << 0x20) + (0x88888889 * temp_r1)) >> 0x20;
                        var_r0 = temp_r1 + (((temp_ip >> 4) - (temp_ip >> 0x1F)) * -0x1E);
                    }
                    temp_r0_2 = M2C_FIELD(arg0, u8 **, 0xCC);
                    temp_r0_3 = sub_DllTradelist_00007278(M2C_FIELD(arg0, s32 *, 0x80), M2C_FIELD(temp_r0_2, s32 *, 0x10), M2C_FIELD((temp_r0_2 + 0x10), s32 *, 8), var_r3, (s32) var_r0);
                    sub_DllTradelist_00005F74(arg0, 0x62, temp_r0_3, 1, 0);
                    sub_DllTradelist_00005F74(arg0, 0x63, temp_r0_3, 1, 0);
                    if (temp_r0_3 != 0) {
                        M2C_FIELD(*temp_r0_3, s32 (**)(u8 **), 8)(temp_r0_3);
                    }
                }
                goto dupret_r0;
            }
            goto block_10;
        }
        var_r4 += 1;
        if ((u32) var_r4 >= 0x64U) {
block_10:
            M2C_FIELD(arg0, u16 *, 0xF8) = 0U;
            goto dupret_r0;
        }
        goto loop_3;
    }
dupret_r0:
    return 0;
}
