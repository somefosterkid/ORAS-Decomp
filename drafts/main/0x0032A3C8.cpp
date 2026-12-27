//@flags: fpreg
//! 0x0032A3C8 sub_main_0032A3C8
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


extern "C" s32 sub_main_0050C140(s32, int, u8 *);
extern "C" s32 sub_main_00320BF8(...);
extern "C" s32 sub_main_0050B754(int, int, int);
extern "C" s32 sub_main_0050BF38(...);
extern "C" s32 sub_main_0050C0FC(s32, float, float, float, float);




typedef u8 undefined;
typedef u8 undefined1;
typedef u16 undefined2;
typedef u32 undefined3;
typedef u32 undefined4;
typedef u8 byte;
typedef u16 ushort;
typedef u32 uint;
typedef u32 ulong;
typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong;
typedef long long longlong;
typedef unsigned long long undefined8;
extern "C" int sub_main_0050B95C(int, int, int, int);
//! 0x0032A3C8 sub_main_0032A3C8
static __forceinline void Piece1(u8 * temp_r5, s32 v1_1) { u8*temp_r5_c = temp_r5;
 u8 * temp_r5_t73 = temp_r5_c; u8 * temp_r5_t73_t8 = temp_r5_t73; sub_main_0050C140( v1_1 , 3, temp_r5_t73_t8 + 0x164); }
extern "C" void sub_main_0032A3C8(u8 *arg0, u8 *arg1, u8 *arg2, s32 arg3, u32 arg4, u8 *arg5) {
    s8 uVar7;
    undefined4 uVar8;
    undefined4 uVar9;
    undefined4 uVar10;
    s32 temp_r6;
    s32 temp_r8;
    s32 temp_r8_c3;
    s32 temp_r8_c;
    s32 var_gt;
    s32 var_r4;
    s32 temp_r8_c2;
    s8 temp_r0;
    u8 *temp_r5;
    u8 *temp_r6_2;
    temp_r5 = M2C_FIELD(arg0, u8 **, 0x80);
    u8 * temp_r5_in = temp_r5;
    if (M2C_FIELD(temp_r5_in, u8 *, 0x2DF) != 0) {
        M2C_FIELD(temp_r5_in, u8 *, 0x2DF) = 0U;
        { s32 arg6_1 = 0; sub_main_00320BF8(temp_r5_in, arg6_1, arg2, arg3); }
    }
    if (arg5 != 0) {
        temp_r6 = M2C_FIELD(temp_r5, s32 *, 0x1BC);
        sub_main_0050C0FC(temp_r6, (f32) M2C_FIELD(arg5, u8 *, 0), (f32) M2C_FIELD(arg5, u8 *, 1), (f32) M2C_FIELD(arg5, u8 *, 2), (f32) M2C_FIELD(arg5, u8 *, 3));
        u8* a_15 = arg5;
        s32 temp_r6_t2 = temp_r6;
        sub_main_0050C0FC(temp_r6_t2 + 1, (f32) M2C_FIELD(arg5, u8 *, 4), (f32) M2C_FIELD(a_15, u8 *, 5), (f32) M2C_FIELD(arg5, u8 *, 6), (f32) M2C_FIELD(arg5, u8 *, 7));
        sub_main_0050C0FC(temp_r6 + 2, (f32) M2C_FIELD(arg5, u8 *, 8), (f32) M2C_FIELD(arg5, u8 *, 9), (f32) M2C_FIELD(arg5, u8 *, 0xA), (f32) M2C_FIELD(arg5, u8 *, 0xB));
        uVar9 = (float)(u32)((uint)arg5[0xe]);
        uVar9 = (float)(u32)((uint)arg5[0xe]);
        uVar8 = (float)(u32)((uint)arg5[0xd]);
        uVar10 = (float)(u32)((uint)arg5[0xf]);
        uVar7 = (float)(u32)((uint)arg5[0xc]);
        sub_main_0050C0FC(temp_r6 + 3, (f32) M2C_FIELD(arg5, u8 *, 0xC), (f32) M2C_FIELD(arg5, u8 *, 0xD), (f32) M2C_FIELD(arg5, u8 *, 0xE), (f32) M2C_FIELD(arg5, u8 *, 0xF));
    }
    if ((arg3 != 0) && (arg4 != 0)) {
        var_r4 = 0;
        do {
            temp_r0 = M2C_FIELD((temp_r5 + var_r4), s8 *, 0x2D8);
            if ((s32) temp_r0 >= 0) {
                var_gt = arg4 > 0;
                if (arg4 != 0) {
                    var_gt = arg3 > (s32) temp_r0;
                }
                if (var_gt) {
                    temp_r6_2 = (u8 *) (arg4 + (temp_r0 << 5));
                    temp_r8 = M2C_FIELD((temp_r5 + (var_r4 * 4)), s32 *, 0x1C0);
                    temp_r8_c3 = temp_r8;
                    temp_r8_c2 = temp_r8_c3;
                    temp_r8_c = temp_r8_c2;
                    {
                        f32 ha = M2C_FIELD(temp_r6_2, f32 *, 0);
                        sub_main_0050C0FC(temp_r8_c, ha, M2C_FIELD(temp_r6_2, f32 *, 4), 0.0f, 1.0f);
                    }
                    sub_main_0050C0FC(temp_r8_c + 1, M2C_FIELD(temp_r6_2, f32 *, 8), M2C_FIELD((temp_r6_2 + 8), f32 *, 4), 0.0f, 1.0f);
                    sub_main_0050C0FC(temp_r8_c + 2, M2C_FIELD(temp_r6_2, f32 *, 0x10), M2C_FIELD((temp_r6_2 + 0x10), f32 *, 4), 0.0f, 1.0f);
                    { f32 arg6_4 = 1.0f; f32 arg6_3 = 0.0f; sub_main_0050C0FC(temp_r8_c + 3, M2C_FIELD(temp_r6_2, f32 *, 0x18), M2C_FIELD((temp_r6_2 + 0x18), f32 *, 4), arg6_3, arg6_4); }
                }
            }
            var_r4 += 1;
        } while (var_r4 < 3);
    }
    sub_main_0050C0FC(M2C_FIELD(temp_r5, s32 *, 0x1B4), M2C_FIELD(arg2, f32 *, 0), M2C_FIELD(arg2, f32 *, 4), M2C_FIELD(arg1, f32 *, 0), M2C_FIELD(arg1, f32 *, 4));
    if (M2C_FIELD(temp_r5, u8 *, 0x2DE) == 0) {
        M2C_FIELD(temp_r5, u8 *, 0x2DE) = 1U;
        Piece1(temp_r5, M2C_FIELD(temp_r5, s32 *, 0x1A0));
    }
    sub_main_0050B95C(4,6,0x1403,0);
    return;
}
