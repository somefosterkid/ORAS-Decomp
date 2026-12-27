//@flags: fpreg
//! DllUSPassage:0x00001B74 sub_DllUSPassage_00001B74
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


extern "C" s32 sub_DllUSPassage_000002AC(s32, u32);
extern "C" s32 sub_DllUSPassage_000002B4(s32, int);
extern "C" s32 sub_DllUSPassage_000002DC(u8 *);
extern "C" s32 sub_DllUSPassage_000002F4(s32, int);
extern "C" s32 sub_DllUSPassage_000002FC(s32, s32, int, int);
extern "C" s32 sub_DllUSPassage_00000304(s32, int);
extern "C" s32 sub_DllUSPassage_0000030C(s32, s8 *);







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
static inline void TwinHeld(s8 *sp18, int kHeld)
{
    sp18[0] = kHeld;
}

static inline void TwinHeld(s8 *sp18, u16 kHeld)
{
    M2C_FIELD(sp18, s32 *, 0x10) = kHeld;
}

extern "C" void sub_DllUSPassage_00001B74(u8 *arg0) {
    s8 sp18[40];
    s32 sp10;
    s32 sp8;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_3_c;
    s32 temp_r4;
    s32 var_r7;
    u32 var_r4;
    u8 **temp_r8;
    u8 *temp_r0;
    s32 *rt_3;
    temp_r0 = M2C_FIELD(arg0, u8 **, 8);
    temp_r4 = M2C_FIELD(temp_r0, s32 *, 4);
    temp_r8 = M2C_FIELD(temp_r0, u8 ***, 0x10);
    sp8 = M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0x60), u8 **, 0x1C), s32 *, 0x14);
    M2C_FIELD(arg0, s8 *, 0x28) = 0;
    temp_r0_2 = sub_DllUSPassage_000002DC(M2C_FIELD(temp_r0, u8 **, 0x60));
    sp10 = temp_r0_2;
    if (sub_DllUSPassage_000002F4(temp_r0_2, 0x68) == 0) {
        M2C_FIELD(arg0, s8 *, 0x28) = 1;
        sub_DllUSPassage_000002FC(sp10, temp_r4, 0x68, 0);
    }
    {
        s32 *at_2 = &M2C_FIELD(arg0, s32 *, 0x5C);
        *at_2 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    {
        rt_3 = &M2C_FIELD(arg0, s32 *, 0x68);
        rt_3[0] = 0;
        rt_3[1] = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    var_r7 = 0;
    var_r4 = 0;
    while ((u32) M2C_FIELD(arg0, u32 *, 0x18) > var_r4) {
        temp_r0_3 = sub_DllUSPassage_000002AC(sp8, var_r4);
        temp_r0_3_c = temp_r0_3;
        if (sub_DllUSPassage_000002B4(temp_r0_3_c, 2) == 0) {
            s32 h0 = 1;
            M2C_FIELD(((u8 *) (arg0 + (var_r7 * 4))), s32 *, 0x8C) = (s32) (sub_DllUSPassage_00000304(temp_r0_3_c, 8) - 1);
            sp18[0] = 0x10;
            M2C_FIELD(sp18, s32 *, 0x8) = 0;
            sp18[12] = 0;
            M2C_FIELD(sp18, s32 *, 0x10) = 0;
            M2C_FIELD(sp18, s32 *, 0x18) = 0;
            M2C_FIELD(sp18, s32 *, 0x14) = 0;
            M2C_FIELD(sp18, s32 *, 0x1C) = 0;
            M2C_FIELD(sp18, s32 *, 0x20) = 0;
            M2C_FIELD(sp18, s32 *, 0x24) = 0;
            M2C_FIELD(sp18, s32 *, 0x4) = 0x68;
            M2C_FIELD(sp18, s32 *, 0x8) = M2C_FIELD(((u8 *) (arg0 + (var_r7 * 4))), s32 *, 0x8C);
            M2C_FIELD(sp18, s32 *, 0x10) = M2C_FIELD(*temp_r8, s32 (**)(u8 **), 0x34)(temp_r8);
            M2C_FIELD(sp18, s32 *, 0x18) = M2C_FIELD(*temp_r8, s32 (**)(u8 **), 0x34)(temp_r8);
            M2C_FIELD(sp18, u8 * *, 0x20) = (u8 *) (((u8 *) (arg0 + (var_r7 * 4))) + 0x5C);
            M2C_FIELD(sp18, s32 *, 0x1C) = 0x80;
            M2C_FIELD(sp18, u8 * *, 0x20) = (u8 *) (((u8 *) (arg0 + (var_r7 * 4))) + 0x5C);
            M2C_FIELD(sp18, u8 * *, 0x24) = (u8 *) (((u8 *) (arg0 + (var_r7 * 4))) + 0x74);
            sp18[12] = 1;
            var_r7 += (s8)h0;
            sub_DllUSPassage_0000030C(sp10, &sp18[0]);
        }
        var_r4 += 1;
    }
    M2C_FIELD(sp18, s32 *, 0x1) = 0;
    TwinHeld(sp18, 1);
    {
        M2C_FIELD(sp18, s32 *, 0x10) = 0;
    }
    M2C_FIELD(sp18, s32 *, 0x18) = 0;
    M2C_FIELD(sp18, s32 *, 0x1C) = 0;
    M2C_FIELD(sp18, s32 *, 0x14) = 0;
    M2C_FIELD(sp18, s32 *, 0x20) = 0;
    M2C_FIELD(sp18, s32 *, 0x24) = 0;
    M2C_FIELD(sp18, s32 *, 0x4) = 0x68;
    M2C_FIELD(sp18, s32 *, 0x10) = M2C_FIELD(*temp_r8, s32 (**)(u8 **), 0x34)(temp_r8);
    M2C_FIELD(sp18, s32 *, 0x18) = M2C_FIELD(*temp_r8, s32 (**)(u8 **), 0x34)(temp_r8);
    M2C_FIELD(sp18, s32 *, 0x1C) = 0x80;
    M2C_FIELD(sp18, u8 * *, 0x20) = (u8 *) (arg0 + 0xB4);
    M2C_FIELD(sp18, u8 * *, 0x24) = (u8 *) (arg0 + 0xB8);
    sp18[12] = 1;
    sub_DllUSPassage_0000030C(sp10, &sp18[0]);
}
