//@flags: fpreg
//! DllPssConfig:0x00001744 sub_DllPssConfig_00001744
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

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


extern "C" s32 sub_DllPssConfig_000002D8(u8 *, int);
extern "C" s32 sub_DllPssConfig_00000330(u8 *, int, int, int);
extern "C" u8 *sub_DllPssConfig_00000368(s32, u8 *, s32, s32);
extern "C" u8 *sub_DllPssConfig_00000370(void);
extern "C" s32 sub_DllPssConfig_00000378(u8 *, u8 *, int);
extern "C" s32 sub_DllPssConfig_00000380(u8 *, u8 *, s32, int, s32 *, s32, s32 *, s32, s32, s32, s32, s32);
extern "C" s32 sub_DllPssConfig_00000388(...);
extern "C" s32 sub_DllPssConfig_00000390(...);
extern "C" s32 sub_DllPssConfig_00000398(u8 *, u8 *);
extern "C" s32 sub_DllPssConfig_000003A0(u8 *, u8 *, s32, int, s32 *, s32, s32 *, s32, s32, s32, s32, s32);
extern "C" s32 sub_DllPssConfig_00000C70(u8 *);
extern "C" s32 sub_DllPssConfig_00000FF0(u8 *);












extern s32 data_DllPssConfig_00002000;
extern s32 data_DllPssConfig_0000217C;
extern s32 data_DllPssConfig_0000236C;

static __forceinline void Step1(s32 arg2, s32 arg3, s32 arg4, u8 *arg1_c, u8 *temp_r0_c) {
    s32 *temp_ip;
    temp_ip = (s32 *)((u8 *)(&data_DllPssConfig_0000217C) - 0x14);
    u8 * arg1_in_2 = arg1_c;
    if (arg3 == 0 || arg4 == 0) {
        sub_DllPssConfig_000003A0(temp_r0_c, arg1_in_2, arg2, 1, temp_ip, 1, &data_DllPssConfig_0000217C, 1, 0x46, 1, 0, 8);
    } else {
        sub_DllPssConfig_00000380(temp_r0_c, arg1_in_2, arg2, 1, temp_ip, 1, &data_DllPssConfig_0000217C, 1, arg3, arg4, 1, 0);
    }
    sub_DllPssConfig_00000C70(temp_r0_c);
}
extern "C" u8 *sub_DllPssConfig_00001744(s32 arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8 *arg1_c = arg1;
    s32 *temp_ip;
    s32 temp_r2;
    u32 var_r4;
    u8 *temp_r0;
    u8 *temp_r0_c;
    s32 *tbl;
    s32 *tbl2;
    {
        s32 rc = M2C_FIELD(arg1_c, s32 *, 0x10);
        temp_r2 = rc;
    }
    temp_r0 = sub_DllPssConfig_00000368(arg0, arg1_c, temp_r2, temp_r2);
    temp_r0_c = temp_r0;
    M2C_FIELD(temp_r0_c, s32 **, 0) = &data_DllPssConfig_0000236C;
    {
        u8 **at_1 = &M2C_FIELD(temp_r0_c, u8 **, 0x74);
        *at_1 = (u8 *) ((s32 *)((u8 *)(&data_DllPssConfig_0000236C) + 0x44));
    }
    M2C_FIELD(temp_r0_c, s32 *, 0x7C) = 0;
    M2C_FIELD(temp_r0_c, s32 *, 0x80) = (s32) (*M2C_FIELD(sub_DllPssConfig_00000370(), s32 **, 0x1C) + 0x12000 + 0x9A0);
    M2C_FIELD(temp_r0_c, s32 *, 0x84) = (s32) (*M2C_FIELD(sub_DllPssConfig_00000370(), s32 **, 0x1C) + 0x14C00 + 0x368);
    sub_DllPssConfig_00000378(temp_r0_c, arg1_c, 0);
    u8 * arg5_3 = arg1_c;
    Step1(arg2, arg3, arg4, arg5_3, temp_r0_c);
    sub_DllPssConfig_00000330(temp_r0_c, 0, 0xA, 0x132);
    sub_DllPssConfig_00000330(temp_r0_c, 0, 0x17, 0x133);
    sub_DllPssConfig_00000330(temp_r0_c, 0, 0x3C, 0);
    sub_DllPssConfig_00000330(temp_r0_c, 0, 0x45, 1);
    sub_DllPssConfig_00000330(temp_r0_c, 0, 0x4E, 2);
    sub_DllPssConfig_00000330(temp_r0_c, 0, 0x1F, 0x13A);
    sub_DllPssConfig_00000388(temp_r0_c, arg1_c, sub_DllPssConfig_000002D8(temp_r0_c, 0), &data_DllPssConfig_00002000, 0xA);
    tbl = &data_DllPssConfig_00002000;
    tbl2 = tbl + 0x46;
    var_r4 = 0;
    for (;;) {
        sub_DllPssConfig_00000390(M2C_FIELD(temp_r0_c, s32 *, 0x10), tbl[var_r4 * 7], tbl2[var_r4]);
        var_r4 += 1;
        if (var_r4 >= 0xAU) {
            break;
        }
    }
    sub_DllPssConfig_00000FF0(temp_r0_c);
    sub_DllPssConfig_00000398(temp_r0_c, temp_r0_c + 0x74);
    return temp_r0_c;
}
