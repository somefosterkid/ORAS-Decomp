//! 0x00433CD0 sub_main_00433CD0
#include "types.h"
#include "main/Unk_main_Obj5.h"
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


extern "C" s32 sub_main_003016E0(...);
extern "C" s32 sub_main_00434134(...);
extern "C" u8 sub_main_0044284C(...);



extern s32 data_005F63EC;

extern "C" u8 sub_main_00433CD0(u8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0_2;
    u8 temp_r0;
    u8 *temp_r5;
    u8 *temp_r7;
    temp_r0 = M2C_FIELD(arg0, u8 *, 4);
    if (temp_r0 != 0) {
        if (M2C_FIELD(((u8 *) (arg0 + 0x1400)), Unk_main_Obj5 **, 0x198)->Get5() != 0) {
            return 0U;
        }
        M2C_FIELD(arg0, s8 *, 5) = 1;
        temp_r5 = ((u8 *) (arg0 + 0x1400)) + 0x19C;
        M2C_FIELD(arg0, s32 *, 0x1594) = arg1;
        M2C_FIELD(((u8 *) (arg0 + 0x1400)), s32 *, 0x19C) = 0;
        M2C_FIELD(temp_r5, s32 *, 4) = 0x7530;
        M2C_FIELD(temp_r5, s32 *, 8) = 0;
        M2C_FIELD(((u8 *) (arg0 + 0x2000)), s32 *, 0x8A8) = 0;
        temp_r7 = arg0 + 0x2800;
        M2C_FIELD(((u8 *) (arg0 + 0x2800)), s8 *, 0x2AC) = 0;
        M2C_FIELD(((u8 *) (arg0 + 0x2000)), s32 *, 0xAB0) = 0;
        {
            s32 *count = &M2C_FIELD(temp_r7, s32 *, 0x2B4);
            (*count) = 0;
            sub_main_003016E0(arg0 + 0x1400 + 0x1A8, 0x1300);
            sub_main_003016E0(temp_r5 + 0x1000 + 0x310, 0x200);
            M2C_FIELD(((u8 *) (arg0 + 0x2800)), s8 *, 0x2AC) = 1;
            M2C_FIELD(((u8 *) (arg0 + 0x2000)), s32 *, 0xAB0) = (s32) M2C_FIELD(arg0, s32 *, 0x1370);
            (*count) = (s32) M2C_FIELD(arg0, s32 *, 0x1378);
        }
        M2C_FIELD(((u8 *) (arg0 + 0x1400)), s32 *, 0x19C) = (s32) data_005F63EC;
        temp_r0_2 = sub_main_00434134(arg0, arg2, arg2);
        M2C_FIELD(arg0, s32 *, 0x137C) = arg2;
        M2C_FIELD(arg0, s32 *, 0x15A4) = 1;
        M2C_FIELD(arg0, s32 *, 0x15F0) = 2;
        M2C_FIELD((arg0 + 0x1400), s32 *, 0x1EC) = (s32) M2C_FIELD(arg0, s32 *, 0x1374);
        M2C_FIELD((arg0 + 0x1400), s32 *, 0x1E8) = temp_r0_2;
        return sub_main_0044284C(M2C_FIELD(((u8 *) (arg0 + 0x1400)), u8 **, 0x198), temp_r5, 0x4000);
    }
    return temp_r0;
}
