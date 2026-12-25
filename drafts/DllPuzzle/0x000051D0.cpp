//@flags: fpreg
//! DllPuzzle:0x000051D0 sub_DllPuzzle_000051D0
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


extern "C" s32 sub_DllPuzzle_00000240(...);
extern "C" s32 sub_DllPuzzle_000002C8(...);
extern "C" s32 sub_DllPuzzle_000005C0(...);
extern "C" s32 sub_DllPuzzle_000005C8(float, float, float, float);
extern "C" s32 sub_DllPuzzle_000005D0(...);
extern "C" s32 sub_DllPuzzle_000005D8(u8 *, s32, s32, s32, int);






extern s32 data_DllPuzzle_0000F210;

//! DllPuzzle:0x000051D0 sub_DllPuzzle_000051D0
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
extern int data_000010FC;
extern "C" void sub_DllPuzzle_000051D0(u8 *arg0) {
    s32 sp8[7];
    u8 *spC;
    s32 sp10;
    s32 temp_r6;
    s32 temp_r6_c;
    s32 temp_r6_2;
    u32 var_r4;
    s32 temp_sb;
    u32 var_r4_3;
    u8 var_r4_2;
    u8 var_r4_4;
    u8 *temp_r0;
    u8 *temp_r5;
    u8 *temp_r5_c;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r5_4;
    u8 *temp_r8;
    u8 *temp_r8_c;
    u8 *temp_sl;
    temp_r0 = M2C_FIELD(arg0, u8 **, 0xC0);
    temp_sl = M2C_FIELD(temp_r0, u8 **, 0x30);
    { s32 rc = sub_DllPuzzle_000002C8(*(undefined4 *)(*(int *)(arg0 + 0xc0) + 0x14)); temp_sb = rc; }
    temp_r5 = M2C_FIELD(arg0, u8 **, 0xCC);
    temp_r5_c = temp_r5;
    temp_r8 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC0), u8 **, 0x34);
    temp_r8_c = temp_r8;
    if (M2C_FIELD(temp_r5_c, u8 *, 0xCC) != 0) {
        var_r4 = 0;
        do {
            sub_DllPuzzle_000005C0(M2C_FIELD((temp_r5_c + (var_r4 * 0x10)), s32 *, 8));
            var_r4 += 1;
        } while (var_r4 < 3U);
    }
    temp_r6 = M2C_FIELD(arg0, s32 *, 0xD4);
    temp_r6_c = temp_r6;
    var_r4_2 = 0;
    do {
        temp_r5_2 = (u8 *) (temp_r6_c + (var_r4_2 * 4));
        if ((M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r5_2, u8 **, 0x10), u8 **, 0), s32 (**)(...), 8)(M2C_FIELD(temp_r5_2, u8 **, 0x10)) != 0) && (M2C_FIELD(M2C_FIELD(temp_r5_2, u8 **, 0x10), s32 *, 0x24) != 0)) {
            sub_DllPuzzle_000005C0(M2C_FIELD(M2C_FIELD(temp_r5_2, u8 **, 0x10), s32 *, 0x24));
        }
        var_r4_2 += 1;
    } while ((u32) var_r4_2 < 2U);
    spC = temp_r8_c;
    { u8 * *g_48 = &M2C_FIELD(temp_sl, u8 **, 0x48); s32 ahead = M2C_FIELD(g_48[0], s32 *, 0x10FC);
    sp8[0] = temp_sb;
    M2C_FIELD(&sp10, s32 *, 0) = (s32) ahead;
    CopyBlockTo<u32, 3>((u32 *) &M2C_FIELD(&sp10, s32 *, 4), (const u32 *) &M2C_FIELD(&(*(&data_DllPuzzle_0000F210)), s32 *, 0));
    sub_DllPuzzle_000005C8(0.0f, 0.0f, 3.2e+02f, 2.4e+02f);
    sub_DllPuzzle_000005D0(temp_sl, &sp8[1]);
    temp_r5_3 = M2C_FIELD(arg0, u8 **, 0xCC);
    if (M2C_FIELD(temp_r5_3, u8 *, 0xCC) != 0) {
        var_r4_3 = 0;
        do {
            sub_DllPuzzle_00000240(M2C_FIELD((temp_r5_3 + (var_r4_3 * 0x10)), s32 *, 8));
            var_r4_3 += 1;
        } while (var_r4_3 < 3U);
    }
    temp_r6_2 = M2C_FIELD(arg0, s32 *, 0xD4);
    var_r4_4 = 0;
    do {
        temp_r5_4 = (u8 *) (temp_r6_2 + (var_r4_4 * 4));
        if ((M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r5_4, u8 **, 0x10), u8 **, 0), s32 (**)(...), 8)(M2C_FIELD(temp_r5_4, u8 **, 0x10)) != 0) && (M2C_FIELD(M2C_FIELD(temp_r5_4, u8 **, 0x10), s32 *, 0x24) != 0)) {
            sub_DllPuzzle_00000240(M2C_FIELD(M2C_FIELD(temp_r5_4, u8 **, 0x10), s32 *, 0x24));
        }
        var_r4_4 += 1;
    } while ((u32) var_r4_4 < 2U);
    u8 * temp_r8_c_t15 = temp_r8_c;
    u8 *ptr0 = M2C_FIELD(arg0, u8 **, 0xC0);
    s32 f3c = M2C_FIELD(ptr0, s32 *, 0x3C);
    sub_DllPuzzle_000005D8(temp_sl, temp_sb, M2C_FIELD(ptr0, s32 *, 0x3C), M2C_FIELD(temp_r8_c_t15, s32 *, 0x98), 0); }
}
