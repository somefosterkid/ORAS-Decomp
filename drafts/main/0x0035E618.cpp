//! 0x0035E618 sub_main_0035E618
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


extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 sub_main_0011C844(s32, s32, int, int);
extern "C" u32 sub_main_0011CA10(u8 **, int);
extern "C" u8 **sub_main_0011CA2C(s32, s32, int, int);
extern "C" s32 sub_main_001235A8(u32 size, void* heap);
extern "C" s32 sub_main_00128E4C(u8 **, int, s32);
extern "C" s32 sub_main_0012BAFC(s32, u32);
extern "C" s32 sub_main_0013FA78(...);
extern "C" s32 sub_main_00360140(u8 *, s32, s32, s32);
extern "C" s32 sub_main_0036DC68(s32, s32 *);
extern "C" s32 sub_main_0041F158(s32);
extern "C" s32 sub_main_0041F3B8(s32, s32, s32, int);












extern "C" void sub_main_0035E618(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp0[10];
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 var_r0;
    u32 temp_r0_3;
    u8 **var_r5;
    M2C_FIELD(arg0, s32 *, 0xC) = arg1;
    M2C_FIELD((arg0 + 0xC), s32 *, 4) = arg2;
    M2C_FIELD((arg0 + 0xC), s32 *, 8) = arg3;
    sub_main_00360140(arg0, arg1, arg2, arg3);
    var_r0 = sub_main_001235A8(0x24, M2C_FIELD(arg0, void **, 4));
    if (var_r0 != 0) {
        { s32 *g_30 = &M2C_FIELD(arg0, s32 *, 0x30); sp0[0] = g_30[0];
        sp0[1] = 1;
        var_r0 = sub_main_0041F3B8(var_r0, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD((arg0 + 4), s32 *, 4), 0x14); }
}
    M2C_FIELD(arg0, s32 *, 0x44) = var_r0;
    sub_main_0041F158(var_r0);
    if (arg4 != 0) {
        sub_main_0011C844(M2C_FIELD(arg0, s32 *, 0x30), (M2C_FIELD(arg0, s32 *, 4)), 0x106, 0);
        { u8 *at_0 = &M2C_FIELD(sp0, u8 *, 0); *at_0 = 0x10; }
        sp0[2] = 0;
        { s8 *at_4 = &M2C_FIELD(sp0, s8 *, 0xC); *at_4 = 0; }
        sp0[4] = 0;
        M2C_FIELD(sp0, u8 ** *, 0x18) = 0;
        sp0[5] = 0;
        sp0[7] = 0;
        sp0[8] = 0;
        sp0[9] = 0;
        sp0[1] = 0x106;
        sp0[4] = M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 8), s32 (**)(u8 **), 0x34)(M2C_FIELD(arg0, u8 ***, 8));
        sp0[5] = 0;
        M2C_FIELD(sp0, u8 ** *, 0x18) = M2C_FIELD(arg0, u8 ***, 8);
        sp0[7] = 0x80;
        M2C_FIELD(sp0, u8 * *, 0x20) = (arg0 + 0x1E0);
        M2C_FIELD(sp0, u8 * *, 0x24) = (arg0 + 0x1E4);
      if (sub_main_0036DC68(M2C_FIELD(arg0, s32 *, 0x30), &sp0[0]) == 0) {
            sub_00126174(0, 0, 0);
        }
        return;
    }
    temp_r0_2 = sub_main_0013FA78(0x78, (M2C_FIELD(arg0, s32 *, 4)), 1);
    if (temp_r0_2 == 0) {
        var_r5 = 0;
    } else {
        var_r5 = sub_main_0011CA2C(temp_r0_2, M2C_FIELD(arg0, s32 *, 4), 0x106, 5);
    }
    temp_r0_3 = sub_main_0011CA10(var_r5, 0);
    M2C_FIELD(arg0, u32 *, 0x1E4) = temp_r0_3;
    temp_r0_4 = sub_main_0012BAFC(M2C_FIELD(arg0, s32 *, 4), temp_r0_3);
    M2C_FIELD(arg0, s32 *, 0x1E0) = temp_r0_4;
    sub_main_00128E4C(var_r5, 0, temp_r0_4);
    if (var_r5 != 0) {
        M2C_FIELD(*var_r5, s32 (**)(u8 **), 4)(var_r5);
    }
    M2C_FIELD(arg0, u32 *, 0x1E8) = (u32) ((u32) M2C_FIELD(arg0, u32 *, 0x1E4) >> 2);
}
