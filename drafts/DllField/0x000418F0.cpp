//@flags: fpreg
//! DllField:0x000418F0 sub_DllField_000418F0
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


extern "C" s32 _ZnajP17Unk_DllField_Heap(...);
extern "C" u8 *sub_DllField_000001F8(...);
extern "C" u8 *sub_DllField_00000280(u8 *, s32);
extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00000560(...);
extern "C" s32 sub_DllField_00000F80(s32, int);
extern "C" u8 *sub_DllField_000012C8(u8 *, s32, int, int);
extern "C" s32 sub_DllField_000012D0(u8 *, s32, s32);
extern "C" u8 *sub_DllField_00001748(void);
extern "C" s32 sub_DllField_00001750(u8 *, s32);
extern "C" s32 sub_DllField_00001758(u8 *, u8 *, s32, int, int);
extern "C" u8 *sub_DllField_00002000(void);
extern "C" s32 sub_DllField_00002008(u8 *, s32, s32, int, int, int, int);
extern "C" s32 sub_DllField_00002010(u8 *, u8 *);
extern "C" s32 sub_DllField_00002018(s32, s32, s32);
extern "C" s32 sub_DllField_00002020(u8 *);
extern "C" s32 sub_DllField_00043684(u8 *, s32);

















extern u8 *data_005F5020;
extern s32 data_DllField_000F49C0;
extern s32 data_DllField_000F49C8;

extern "C" void sub_DllField_000418F0(u8 *arg0, s32 arg1, u8 *arg2, u8 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, u8 *argA) {
    f32 temp_s16;
    f32 temp_s17;
    s32 temp_r0_2;
    s32 temp_r5;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 temp_r7_3;
    u32 var_r5;
    u8 *temp_r0;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r0_3;
    u8 *var_r0_4;
    u8 *var_r0_5;
    temp_r5 = M2C_FIELD(&arg4, s32 *, 0);
    temp_r7 = M2C_FIELD(&arg4, s32 *, 4);
    temp_s16 = M2C_FIELD(&arg6, f32 *, 0);
    temp_s17 = M2C_FIELD(&arg6, f32 *, 4);
    if (M2C_FIELD(arg0, u8 *, 0x24) != 0) {
        s32 kept = 0;
sub_DllField_00000330(kept, kept, kept);
    }
    M2C_FIELD(arg0, u8 **, 8) = arg2;
    M2C_FIELD((arg0 + 8), u8 **, 4) = arg3;
    {
        s32 *at_2 = &M2C_FIELD(arg0, s32 *, 4);
        *at_2 = (s32) M2C_FIELD(arg2, s32 *, 4);
    }
    M2C_FIELD(arg0, u8 **, 0x3C) = argA;
    var_r0 = sub_DllField_000001F8(0x24);
    if (var_r0 != 0) {
        var_r0 = sub_DllField_00002000();
    }
    M2C_FIELD(arg0, u8 **, 0x38) = var_r0;
    u8 *ptr2 = M2C_FIELD(arg0, u8 **, 0xC);
    sub_DllField_00002008(var_r0, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(ptr2, s32 *, 4), 0x21, 0, -1, -1);
    sub_DllField_00002010(M2C_FIELD(arg0, u8 **, 0x3C), arg0);
    sub_DllField_00002010(M2C_FIELD(arg0, u8 **, 0x38), arg0);
    M2C_FIELD(arg0, s32 *, 0x10) = sub_DllField_00000560(M2C_FIELD(arg0, s32 *, 4), 0x62, 0x10000, 0, 0);
    u8 *ptr1 = M2C_FIELD(arg0, u8 **, 0xC);
    M2C_FIELD(arg0, s32 *, 0x14) = sub_DllField_00000560(M2C_FIELD(ptr1, s32 *, 4), 0x159, *(((s32 *)((u8 *)&data_DllField_000F49C0 + (arg1 * 4)))), 0, 0);
    u8 *ptr0 = M2C_FIELD(arg0, u8 **, 0xC);
    M2C_FIELD(arg0, s32 *, 0x18) = sub_DllField_00000560(M2C_FIELD(ptr0, s32 *, 4), 0x15A, *(((s32 *)((u8 *)&data_DllField_000F49C8 + (arg1 * 4)))), 0, 0);
    var_r0_2 = sub_DllField_000001F8(0xC, M2C_FIELD(arg0, s32 *, 4));
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllField_00000280(var_r0_2, M2C_FIELD(arg0, s32 *, 0x14));
    }
    M2C_FIELD(arg0, u8 **, 0x1C) = var_r0_2;
    var_r0_3 = sub_DllField_000001F8(0xC, M2C_FIELD(arg0, s32 *, 4));
    if (var_r0_3 != 0) {
        var_r0_3 = sub_DllField_00000280(var_r0_3, M2C_FIELD(arg0, s32 *, 0x18));
    }
    M2C_FIELD(arg0, u8 **, 0x20) = var_r0_3;
    M2C_FIELD(arg0, s32 *, 0x2E90) = _ZnajP17Unk_DllField_Heap(temp_r5 * 4, M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 0x2E94) = temp_r5;
    M2C_FIELD(arg0, s32 *, 0x2E98) = _ZnajP17Unk_DllField_Heap(temp_r7 * 4, M2C_FIELD(arg0, s32 *, 4));
    var_r5 = 0;
    M2C_FIELD(arg0, s32 *, 0x2E9C) = temp_r7;
    M2C_FIELD(arg0, f32 *, 0x28) = temp_s16;
    M2C_FIELD((arg0 + 0x28), f32 *, 4) = temp_s17;
    temp_r7_2 = M2C_FIELD(arg0, s32 *, 4);
    do {
        var_r0_4 = sub_DllField_000001F8(0x78, temp_r7_2);
        if (var_r0_4 != 0) {
            var_r0_4 = sub_DllField_000012C8(var_r0_4, temp_r7_2, 0x15, 0);
        }
        M2C_FIELD((arg0 + (var_r5 * 4)), u8 **, 0x30) = var_r0_4;
        sub_DllField_000012D0(var_r0_4, temp_r7_2, temp_r7_2);
        var_r5 += 1;
    } while (var_r5 < 2U);
    s32 heap = M2C_FIELD(arg0, s32 *, 4);
    if (data_005F5020 == 0) {
        temp_r0 = sub_DllField_000001F8(0xC, M2C_FIELD(arg0, s32 *, 4));
        if (temp_r0 != 0) {
            M2C_FIELD(temp_r0, s32 *, 0) = 0;
            M2C_FIELD(temp_r0, s32 *, 4) = 0;
            M2C_FIELD(temp_r0, s32 *, 8) = 0;
        }
        data_005F5020 = temp_r0;
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 4);
    sub_DllField_00002018(temp_r0_2, temp_r0_2, M2C_FIELD(arg3, s32 *, 4));
    temp_r7_3 = sub_DllField_00000F80(arg9 + 4, 0x23);
    var_r0_5 = sub_DllField_000001F8(0x4C, M2C_FIELD(arg2, s32 *, 4));
    if (var_r0_5 != 0) {
        var_r0_5 = sub_DllField_00001748();
    }
    M2C_FIELD((arg0 + 0x2C00), u8 **, 0x2A8) = var_r0_5;
    sub_DllField_00001750(var_r0_5, temp_r7_3);
    sub_DllField_00001758(M2C_FIELD((arg0 + 0x2C00), u8 **, 0x2A8), M2C_FIELD(arg0, u8 **, 8), M2C_FIELD((arg0 + 8), s32 *, 4), 0, 0);
    sub_DllField_00002020(M2C_FIELD((arg0 + 0x2C00), u8 **, 0x2A8));
    sub_DllField_00043684(arg0, arg8);
    {
        u8 *at_3 = &M2C_FIELD(arg0, u8 *, 0x24);
        *at_3 = 1U;
    }
    {
        s8 *at = &M2C_FIELD(arg0, s8 *, 0x2EBC);
        *at = 0;
    }
    M2C_FIELD(arg0, s16 *, 0x2EC6) = 0;
    M2C_FIELD(arg0, s16 *, 0x2EC4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2EC0) = 0;
}
