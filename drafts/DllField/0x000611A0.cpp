//@flags: fpreg
//! DllField:0x000611A0 sub_DllField_000611A0
#include "types.h"
#include "Unk_Rec16_DllField_000034A8.h"
#include "Unk_Rec16_DllField_00003528.h"
#include "Unk_Rec8_DllField_00003508.h"
#include "Unk_Rec8_DllField_00003520.h"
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


extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" u8 *sub_DllField_00001048(void);
extern "C" s32 sub_DllField_00001500(...);
extern "C" u64 sub_DllField_00002B00(s32 *);
extern "C" s32 sub_DllField_00002B10(s32 *);
extern "C" s32 sub_DllField_00002B18(s32 *);
extern "C" s32 sub_DllField_000033C8(s32 *);
extern "C" s32 sub_DllField_000033D0(s32 *);
extern "C" s32 sub_DllField_00003400(s32 *);
extern "C" s32 sub_DllField_00003408(s32 *);
extern "C" s32 sub_DllField_000034A8(s32 *);
extern "C" s32 sub_DllField_000034B0(s32 *, s32 *);
extern "C" s32 sub_DllField_00003508(...);
extern "C" s32 sub_DllField_00003510(s32 *);
extern "C" u32 sub_DllField_00003518(s32 *);
extern "C" s32 sub_DllField_00003520(s32 *, s32 *);
extern "C" s32 sub_DllField_00003528(s32 *, u64);
extern "C" s32 sub_DllField_00003530(s32 *, s32);


















extern "C" s32 sub_DllField_000611A0(s32 arg0, u8 *arg1) {
    Unk_Rec16_DllField_000034A8 rec_0;
    Unk_Rec16_DllField_00003528 rec_10;
    Unk_Rec8_DllField_00003508 rec_20;
    Unk_Rec8_DllField_00003520 rec_28;
    s32 temp_r8 = M2C_FIELD(arg1, s32 *, 0xC);
    s32 var_r4 = (u8) M2C_FIELD(arg1, s32 *, 8);
    u16 temp_r6 = (u16) M2C_FIELD(arg1, s32 *, 4);
    s32 *temp_r5 = M2C_FIELD(M2C_FIELD(sub_DllField_00001048(), u8 **, 0xC), s32 **, 0x1C);
    sub_DllField_00003508((s32 *)&rec_20, *temp_r5 + 0x20400, temp_r6);
    sub_DllField_000034A8((s32 *)&rec_0);
    if (sub_DllField_00003400((s32 *)&rec_20) != 0) {
        sub_DllField_00000330(0, 0, 0);
        sub_DllField_000033D0((s32 *)&rec_0);
        sub_DllField_00003408((s32 *)&rec_20);
        return 0;
    }
    sub_DllField_000034B0((s32 *)&rec_20, (s32 *)&rec_0);
    u64 head = (u32) sub_DllField_00001500(*temp_r5 + 0x1000 + 0x44);
    if (sub_DllField_000033C8((s32 *)&rec_0) == 0) {
        sub_DllField_00000330(0, 0, 0);
        sub_DllField_000033D0((s32 *)&rec_0);
        sub_DllField_00003408((s32 *)&rec_20);
        return 0;
    }
    u64 total;
    if (sub_DllField_00003510((s32 *)&rec_0) != 0) {
        total = head + sub_DllField_00003518((s32 *)&rec_0);
    } else {
        sub_DllField_00003520((s32 *)&rec_0, (s32 *)&rec_28);
        total = head + rec_28.m_8;
    }
    sub_DllField_00002B00((s32 *)&rec_10);
    sub_DllField_00003528((s32 *)&rec_10, total);
    while (var_r4 > 0) {
        sub_DllField_00002B10((s32 *)&rec_10);
        var_r4 -= 1;
    }
    s32 r = sub_DllField_00003530((s32 *)&rec_10, temp_r8);
    sub_DllField_00002B18((s32 *)&rec_10);
    sub_DllField_000033D0((s32 *)&rec_0);
    sub_DllField_00003408((s32 *)&rec_20);
    return r;
}
