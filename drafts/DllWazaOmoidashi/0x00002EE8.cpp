//@flags: fpreg
//! DllWazaOmoidashi:0x00002EE8 sub_DllWazaOmoidashi_00002EE8
#include "types.h"
struct FieldWorld;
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


extern "C" s32 sub_DllWazaOmoidashi_00000268(...);
extern "C" s32 sub_DllWazaOmoidashi_00000270(...);
extern "C" s32 sub_DllWazaOmoidashi_00000280(...);
extern "C" s32 sub_DllWazaOmoidashi_000002B0(const void*, u32);
extern "C" s32 sub_DllWazaOmoidashi_00000388(s32, s32);
extern "C" s32 sub_DllWazaOmoidashi_00000390(...);
extern "C" s32 sub_DllWazaOmoidashi_00000398(u8 *, int, s32, int);
extern "C" s32 sub_DllWazaOmoidashi_000003A0(...);
extern "C" s32 sub_DllWazaOmoidashi_00000570(...);
extern "C" s32 sub_DllWazaOmoidashi_00000578(...);
extern "C" s32 sub_DllWazaOmoidashi_00000580(u8 *, s32, s32);
extern "C" s32 sub_DllWazaOmoidashi_00000588(...);












extern s32 data_DllWazaOmoidashi_00006000;
extern s32 data_DllWazaOmoidashi_00006400;
extern s32 data_DllWazaOmoidashi_000064D8;

extern "C" void sub_DllWazaOmoidashi_00002EE8(u8 *arg0, const void *arg1) {
    s32 sp4;
    s32 sp24;
    s32 sp34;
    s32 sp3C;
    u16 sp40;
    s32 sp44;
    s32 var_r7;
    s32 temp_r0;
    s32 temp_r0_3;
    s32 var_r5_2;
    s32 var_r5;
    s32 *temp_r1;
    s32 *temp_r1_2;
    s32 *temp_r6;
    s32 *temp_r6_2;
    s32 *temp_r6_3;
    var_r5 = 0;
    do {
        temp_r0 = sub_DllWazaOmoidashi_000002B0(arg1, (u8)var_r5);
        if (temp_r0 == 0) {
            sub_DllWazaOmoidashi_00000570(M2C_FIELD(arg0, s32 *, 0x5C), 0, var_r5 + 1, 1, 1);
            temp_r6_2 = ((s32 *)((u8 *)&data_DllWazaOmoidashi_000064D8 + (var_r5 * 0x1C)));
            sub_DllWazaOmoidashi_000003A0(M2C_FIELD(arg0, s32 *, 0x5C), 0, M2C_FIELD(temp_r6_2, s32 *, 8), 0);
            sub_DllWazaOmoidashi_000003A0(M2C_FIELD(arg0, s32 *, 0x5C), 0, M2C_FIELD(temp_r6_2, s32 *, 0xC), 0);
            sub_DllWazaOmoidashi_000003A0(M2C_FIELD(arg0, s32 *, 0x5C), 0, M2C_FIELD(temp_r6_2, s32 *, 0x10), 0);
            sub_DllWazaOmoidashi_000003A0(M2C_FIELD(arg0, s32 *, 0x5C), 0, M2C_FIELD(temp_r6_2, s32 *, 0x14), 0);
            sub_DllWazaOmoidashi_000003A0(M2C_FIELD(arg0, s32 *, 0x5C), 0, M2C_FIELD(temp_r6_2, s32 *, 0x18), 0);
            sub_DllWazaOmoidashi_000003A0(M2C_FIELD(arg0, s32 *, 0x5C), 0, *(s32 *)((u8 *)((s32 *)((u8 *)&data_DllWazaOmoidashi_000064D8 + (var_r5 * 0x1C)))), 0);
        } else {
            sub_DllWazaOmoidashi_00000570(M2C_FIELD(arg0, s32 *, 0x5C), 0, var_r5 + 6, 1, 1);
            temp_r6 = ((s32 *)((u8 *)&data_DllWazaOmoidashi_000064D8 + (var_r5 * 0x1C)));
            sub_DllWazaOmoidashi_000003A0(M2C_FIELD(arg0, s32 *, 0x5C), 0, M2C_FIELD(temp_r6, s32 *, 8), 0);
            sub_DllWazaOmoidashi_000003A0(M2C_FIELD(arg0, s32 *, 0x5C), 0, M2C_FIELD(temp_r6, s32 *, 0xC), 0);
            sub_DllWazaOmoidashi_000003A0(M2C_FIELD(arg0, s32 *, 0x5C), 0, M2C_FIELD(temp_r6, s32 *, 0x10), 1);
            sub_DllWazaOmoidashi_000003A0(M2C_FIELD(arg0, s32 *, 0x5C), 0, M2C_FIELD(temp_r6, s32 *, 0x14), 0);
            sub_DllWazaOmoidashi_000003A0(M2C_FIELD(arg0, s32 *, 0x5C), 0, M2C_FIELD(temp_r6, s32 *, 0x18), 0);
            sub_DllWazaOmoidashi_000003A0(M2C_FIELD(arg0, s32 *, 0x5C), 0, *(s32 *)((u8 *)((s32 *)((u8 *)&data_DllWazaOmoidashi_000064D8 + (var_r5 * 0x1C)))), 1);
            sub_DllWazaOmoidashi_00000280(sub_DllWazaOmoidashi_00000270(M2C_FIELD(arg0, s32 *, 0x5C)), 0, temp_r0);
            sub_DllWazaOmoidashi_00000398(arg0, 0, M2C_FIELD(temp_r6, s32 *, 0x10), 2);
            sub_DllWazaOmoidashi_00000390(M2C_FIELD(arg0, s32 *, 0x5C), 0, *(s32 *)((u8 *)((s32 *)((u8 *)&data_DllWazaOmoidashi_000064D8 + (var_r5 * 0x1C)))), 4, sub_DllWazaOmoidashi_00000388(M2C_FIELD(arg0, s32 *, 0x380), temp_r0));
        }
        var_r5 += 1;
    } while ((s32) var_r5 < 4);
    sp40 = M2C_FIELD(&data_DllWazaOmoidashi_00006000, s32 *, 0);
    sp44 = M2C_FIELD(&data_DllWazaOmoidashi_00006000, s32 *, 4);
    temp_r1 = ((s32 *)((u8 *)&data_DllWazaOmoidashi_00006400 + 0x148));
    {
        s32 *rt_0 = &M2C_FIELD(&sp4, s32 *, 0);
        rt_0[0] = (s32) M2C_FIELD(&data_DllWazaOmoidashi_00006400, s32 *, 0x148);
        rt_0[1] = (s32) M2C_FIELD(temp_r1, s32 *, 4);
        rt_0[2] = (s32) M2C_FIELD(temp_r1, s32 *, 8);
        rt_0[3] = (s32) M2C_FIELD(temp_r1, s32 *, 0xC);
        rt_0[4] = (s32) M2C_FIELD(temp_r1, s32 *, 0x10);
        rt_0[5] = (s32) M2C_FIELD(temp_r1, s32 *, 0x14);
        rt_0[6] = (s32) M2C_FIELD(temp_r1, s32 *, 0x18);
        rt_0[7] = (s32) M2C_FIELD(temp_r1, s32 *, 0x1C);
    }
    temp_r1_2 = ((s32 *)((u8 *)&data_DllWazaOmoidashi_00006400 + 0x168));
    sp3C = M2C_FIELD(&data_DllWazaOmoidashi_00006400, s32 *, 0x180);
    M2C_FIELD(&sp34, s32 *, 0) = (s32) M2C_FIELD(&data_DllWazaOmoidashi_00006400, s32 *, 0x180);
    M2C_FIELD(&sp34, s32 *, 4) = (s32) M2C_FIELD((((s32 *)((u8 *)&data_DllWazaOmoidashi_00006400 + 0x178))), s32 *, 4);
    var_r5_2 = 0;
    M2C_FIELD(&sp24, s32 *, 0) = (s32) M2C_FIELD(&data_DllWazaOmoidashi_00006400, s32 *, 0x168);
    M2C_FIELD(&sp24, s32 *, 4) = (s32) M2C_FIELD(temp_r1_2, s32 *, 4);
    M2C_FIELD(&sp24, s32 *, 8) = (s32) M2C_FIELD(temp_r1_2, s32 *, 8);
    M2C_FIELD(&sp24, s32 *, 0xC) = (s32) M2C_FIELD(temp_r1_2, s32 *, 0xC);
    do {
        temp_r0_3 = sub_DllWazaOmoidashi_00000578(arg1, *(&sp40 + var_r5_2), 0, 0);
        sub_DllWazaOmoidashi_00000580(arg0 + 0x74, var_r5_2, temp_r0_3);
        var_r7 = temp_r0_3 == 0xFF;
        if (var_r7) {
            var_r7 = 1;
            sub_DllWazaOmoidashi_00000570(sub_DllWazaOmoidashi_00000268(arg0), 0, var_r5_2 + 0xB, 1, 1);
            sub_DllWazaOmoidashi_00000570(sub_DllWazaOmoidashi_00000268(arg0), 0, var_r5_2 + 0x10, 1, 1);
            sub_DllWazaOmoidashi_00000570(sub_DllWazaOmoidashi_00000268(arg0), 0, var_r5_2 + 0x15, 1, 1);
        } else {
            var_r7 = 0;
            sub_DllWazaOmoidashi_00000588(sub_DllWazaOmoidashi_00000268(arg0), 0, var_r5_2 + 0xB, 0);
            sub_DllWazaOmoidashi_00000588(sub_DllWazaOmoidashi_00000268(arg0), 0, var_r5_2 + 0x10, 0);
            sub_DllWazaOmoidashi_00000588(sub_DllWazaOmoidashi_00000268(arg0), 0, var_r5_2 + 0x15, 0);
        }
        sub_DllWazaOmoidashi_000003A0(sub_DllWazaOmoidashi_00000268(arg0), 0, *(s32 *)((u8 *)&sp4 + var_r5_2 * 0xC), var_r7);
        temp_r6_3 = &sp4 + (var_r5_2 * 0xC);
        u8 * arg0_in = arg0;
        sub_DllWazaOmoidashi_000003A0(sub_DllWazaOmoidashi_00000268(arg0_in), 0, M2C_FIELD(temp_r6_3, s32 *, 4), var_r7);
        sub_DllWazaOmoidashi_000003A0(sub_DllWazaOmoidashi_00000268(arg0), 0, M2C_FIELD(temp_r6_3, s32 *, 8), var_r7);
        var_r5_2 += 1;
    } while (var_r5_2 < 5);
}
