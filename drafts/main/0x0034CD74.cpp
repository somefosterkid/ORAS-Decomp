//@flags: O2
//! 0x0034CD74 sub_main_0034CD74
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


extern "C" s32 sub_00126174(int, int, int);
extern "C" u8 *sub_main_001235A8(int, s32);


extern s32 data_005DD1DC;

extern "C" __softfp void sub_main_0034CD74(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4, s32 arg5) {
    s32 arg2_c = arg2;
    f32 temp_s16;
    f32 temp_s17;
    f32 temp_s18;
    f32 temp_s19;
    f32 temp_s20;
    f32 temp_s21;
    f32 temp_s22;
    u8 *temp_r0;
    u8 *obj;
    temp_s16 = M2C_FIELD(&arg5, f32 *, 0);
    temp_s17 = M2C_FIELD(&arg5, f32 *, 4);
    temp_s18 = M2C_FIELD(&arg5, f32 *, 8);
    temp_s19 = M2C_FIELD(&arg5, f32 *, 0xC);
    temp_s20 = M2C_FIELD(&arg5, f32 *, 0x10);
    temp_s21 = M2C_FIELD(&arg5, f32 *, 0x14);
    temp_s22 = M2C_FIELD(&arg5, f32 *, 0x18);
    s32 arg3_in = arg3;
    s32 m20 = (s32) M2C_FIELD(arg0, s32 *, 0x20);
    u32 val = (u32) M2C_FIELD(arg0, u32 *, 0x14);
    if ((u32) M2C_FIELD((arg0 + 0x14), u32 *, 4) < val) {
        temp_r0 = sub_main_001235A8(0x60, arg1);
        obj = 0;
        if (temp_r0 != 0) {
            M2C_FIELD(temp_r0, s32 **, 0) = &data_005DD1DC;
            M2C_FIELD(temp_r0, s32 *, 4) = arg2_c;
            M2C_FIELD(temp_r0, s32 *, 8) = arg3_in;
            M2C_FIELD(temp_r0, f32 *, 0xC) = arg4;
            M2C_FIELD(temp_r0, f32 *, 0x10) = temp_s16;
            M2C_FIELD(temp_r0, s32 *, 0x14) = m20;
            M2C_FIELD(temp_r0, f32 *, 0x18) = temp_s17;
            M2C_FIELD((temp_r0 + 0x18), f32 *, 4) = temp_s18;
            M2C_FIELD((temp_r0 + 0x18), f32 *, 8) = temp_s19;
            M2C_FIELD((temp_r0 + 0x18), f32 *, 0xC) = temp_s20;
            M2C_FIELD((temp_r0 + 0x18), f32 *, 0x10) = temp_s21;
            M2C_FIELD(temp_r0, s32 *, 0x2C) = -1;
            M2C_FIELD(temp_r0, f32 *, 0x30) = temp_s22;
            M2C_FIELD(temp_r0, s8 *, 0x34) = 1;
            M2C_FIELD(temp_r0, s8 *, 0x35) = 1;
            M2C_FIELD(temp_r0, s8 *, 0x36) = 0;
            M2C_FIELD(temp_r0, s32 *, 0x38) = 0;
            M2C_FIELD(temp_r0, s32 *, 0x3C) = 0;
            M2C_FIELD((temp_r0 + 0x3C), s32 *, 4) = 0x20000;
            M2C_FIELD(temp_r0, s8 *, 0x44) = 0;
            M2C_FIELD(temp_r0, s8 *, 0x45) = 1;
            M2C_FIELD(temp_r0, s8 *, 0x46) = 1;
            M2C_FIELD(temp_r0, s8 *, 0x47) = 0;
            M2C_FIELD(temp_r0, s8 *, 0x48) = 0;
            M2C_FIELD(temp_r0, s8 *, 0x49) = 0;
            M2C_FIELD(temp_r0, s8 *, 0x4A) = 0;
            M2C_FIELD(temp_r0, s8 *, 0x4B) = 0;
            M2C_FIELD(temp_r0, s8 *, 0x5C) = 0;
            M2C_FIELD(temp_r0, s8 *, 0x5D) = 1;
            M2C_FIELD(temp_r0, s8 *, 0x5E) = 0;
            obj = temp_r0;
        } else {
            sub_00126174(0, 0, 0);
        }
        M2C_FIELD(obj, s32 *, 0x3C) = 0x3C;
        if (!(*(s32 *)(M2C_FIELD(arg0, s32 *, 0x10) + (M2C_FIELD(arg0, s32 *, 0x18) * 4)) == 0)) {
            sub_00126174(0, 0, 0);
        }
        *(u8 * *)(M2C_FIELD(arg0, s32 *, 0x10) + (M2C_FIELD(arg0, s32 *, 0x18) * 4)) = obj;
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) + 1);
    }
}
