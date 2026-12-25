//@flags: fpreg
//! DllFatalErrorProc:0x000004A8 sub_DllFatalErrorProc_000004A8
#include "types.h"
struct Unk_main_Heap;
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


extern "C" s32 sub_DllFatalErrorProc_000001E8(int);
extern "C" s32 sub_DllFatalErrorProc_000001F0(s32, int, int, int);
extern "C" u8 *sub_DllFatalErrorProc_000001F8(u32 size, Unk_main_Heap* heap);
extern "C" u8 *sub_DllFatalErrorProc_00000200(u8 *, s32);
extern "C" s32 sub_DllFatalErrorProc_00000208(s32);
extern "C" s32 sub_DllFatalErrorProc_00000210(s32, u8 *);
extern "C" u8 *sub_DllFatalErrorProc_00000218(u8 *, s32 *, u8 *, u8 *);
extern "C" u8 *sub_DllFatalErrorProc_00000220(u8 *, s32, int, int);
extern "C" s32 sub_DllFatalErrorProc_00000228(s32, u8 *, u8 *, int);
extern "C" s32 sub_DllFatalErrorProc_00000230(u8 *, s32, int, int);
extern "C" u8 *sub_DllFatalErrorProc_00000238(u8 *, int, s32);
extern "C" s32 sub_DllFatalErrorProc_00000240(int);
extern "C" u8 *sub_DllFatalErrorProc_00000248(u8 *, s32, int, s32);
extern "C" u8 *sub_DllFatalErrorProc_00000250(u8 *, s32);
extern "C" s32 sub_DllFatalErrorProc_00000258(u8 *, int, u8 *);
extern "C" s32 sub_DllFatalErrorProc_00000260(u8 *, u8 *, s32);
extern "C" s32 sub_DllFatalErrorProc_00000268(s32, int);
extern "C" s32 sub_DllFatalErrorProc_00000270(...);


















extern s32 data_0066EC9C;
extern s32 data_DllFatalErrorProc_00001000;

extern "C" s32 sub_DllFatalErrorProc_000004A8(u8 *arg0) {
    s32 sp0[6];
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r5;
    u8 *temp_r5_2;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r0_3;
    u8 *var_r0_4;
    u8 *var_r0_5;
    u8 *var_r0_6;
    u8 *var_r0_7;

    temp_r5 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), s32 *, 0x14);
    temp_r0 = sub_DllFatalErrorProc_000001E8(0x16);
    sp0[0] = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = sub_DllFatalErrorProc_000001F0(temp_r0, 0x110, 0x200000, 0);
    temp_r0_2 = sub_DllFatalErrorProc_000001E8(0x17);
    sp0[0] = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = sub_DllFatalErrorProc_000001F0(temp_r0_2, 0x111, 0x800000, 0);
    var_r0 = sub_DllFatalErrorProc_000001F8(0xC, M2C_FIELD(arg0, Unk_main_Heap **, 0x28));
    if (var_r0 != 0) {
        var_r0 = sub_DllFatalErrorProc_00000200(var_r0, M2C_FIELD(arg0, s32 *, 0x2C));
    }
    M2C_FIELD(arg0, u8 **, 0x34) = var_r0;
    temp_r0_3 = sub_DllFatalErrorProc_00000208(temp_r5);
    M2C_FIELD(arg0, s32 *, 0x30) = temp_r0_3;
    sub_DllFatalErrorProc_00000210(temp_r0_3, M2C_FIELD(arg0, u8 **, 0x34));
    temp_r5_2 = M2C_FIELD(arg0, u8 **, 0x34);
    s32 v = data_DllFatalErrorProc_00001000;
    Unk_main_Heap *h = M2C_FIELD(temp_r5_2, Unk_main_Heap **, 4);
    sp0[0] = v;
    var_r0_2 = sub_DllFatalErrorProc_000001F8(4, h);
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllFatalErrorProc_00000218(var_r0_2, &sp0[0], temp_r5_2, temp_r5_2);
    }
    M2C_FIELD(arg0, u8 **, 0x38) = var_r0_2;
    var_r0_3 = sub_DllFatalErrorProc_000001F8(0x78, M2C_FIELD(arg0, Unk_main_Heap **, 0x28));
    if (var_r0_3 != 0) {
        var_r0_3 = sub_DllFatalErrorProc_00000220(var_r0_3, M2C_FIELD(arg0, s32 *, 0x28), 0xEE, 5);
    }
    M2C_FIELD(arg0, u8 **, 0x3C) = var_r0_3;
    sp0[0] = 1;
    sp0[1] = 0;
    temp_r0_4 = sub_DllFatalErrorProc_00000228(M2C_FIELD((arg0 + 0x34), s32 *, 4), M2C_FIELD(arg0, u8 **, 0x34), var_r0_3, 0);
    M2C_FIELD(arg0, s32 *, 0x44) = temp_r0_4;
    M2C_FIELD(sp0, s32 * *, 0x8) = &data_0066EC9C;
    sp0[3] = 1;
    sp0[4] = 1;
    sp0[5] = 0;
    sp0[0] = 0;
    sp0[1] = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = sub_DllFatalErrorProc_00000230(M2C_FIELD(arg0, u8 **, 0x38), temp_r0_4, 0, 0);
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    var_r0_4 = sub_DllFatalErrorProc_000001F8(0x10, M2C_FIELD(arg0, Unk_main_Heap **, 0x28));
    if (var_r0_4 != 0) {
        var_r0_4 = sub_DllFatalErrorProc_00000238(var_r0_4, 0x100, M2C_FIELD(arg0, s32 *, 0x28));
    }
    M2C_FIELD(arg0, u8 **, 0x48) = var_r0_4;
    var_r0_5 = sub_DllFatalErrorProc_000001F8(0x10, M2C_FIELD(arg0, Unk_main_Heap **, 0x28));
    if (var_r0_5 != 0) {
        var_r0_5 = sub_DllFatalErrorProc_00000238(var_r0_5, 0x100, M2C_FIELD(arg0, s32 *, 0x28));
    }
    M2C_FIELD(arg0, u8 **, 0x4C) = var_r0_5;
    const int kHeld64 = 0x64;
    if ((var_r0_6 = sub_DllFatalErrorProc_000001F8(0x28, M2C_FIELD(arg0, Unk_main_Heap **, 0x28))) != 0) {
        const int &k64 = kHeld64;
        temp_r0_5 = sub_DllFatalErrorProc_00000240(8);
        sp0[1] = 5;
        sp0[0] = 0;
        var_r0_6 = sub_DllFatalErrorProc_00000248(var_r0_6, temp_r0_5, k64, M2C_FIELD(arg0, s32 *, 0x28));
    }
    M2C_FIELD(arg0, u8 **, 0x50) = var_r0_6;
    var_r0_7 = sub_DllFatalErrorProc_000001F8(0x28, M2C_FIELD(arg0, Unk_main_Heap **, 0x28));
    if (var_r0_7 != 0) {
        var_r0_7 = sub_DllFatalErrorProc_00000250(var_r0_7, M2C_FIELD(arg0, s32 *, 0x28));
    }
    M2C_FIELD(arg0, u8 **, 0x54) = var_r0_7;
    sub_DllFatalErrorProc_00000258(M2C_FIELD(arg0, u8 **, 0x50), 0x29, M2C_FIELD(arg0, u8 **, 0x4C));
    sub_DllFatalErrorProc_00000260(M2C_FIELD(arg0, u8 **, 0x54), M2C_FIELD(arg0, u8 **, 0x48), M2C_FIELD((arg0 + 0x48), s32 *, 4));
    sub_DllFatalErrorProc_00000270(sub_DllFatalErrorProc_00000268(M2C_FIELD(arg0, s32 *, 0x40), 3), M2C_FIELD(arg0, u8 **, 0x48), -1);
    return 1;
}
