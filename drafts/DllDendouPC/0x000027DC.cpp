//@flags: fpreg
//! DllDendouPC:0x000027DC sub_DllDendouPC_000027DC
#include "types.h"
#include "gdata/main.h"
#include "DllDendouPC/Unk_DllDendouPC_vtable_0000433C.h"
#include "DllDendouPC/Unk_DllDendouPC_this_00001F64.h"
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


extern "C" u8 *sub_DllDendouPC_000001F0(u32 size, void* heap);
extern "C" u8 *sub_DllDendouPC_000004A8(u8 *);
extern "C" s32 sub_DllDendouPC_000004B0(u8 *, u8 *, int);
extern "C" s32 sub_DllDendouPC_000004B8(u8 *, int, int, u8 *, int, s32 *);
extern "C" s32 sub_DllDendouPC_000004C0(...);
extern "C" s32 sub_DllDendouPC_000004C8(...);
extern "C" s32 sub_DllDendouPC_000004D0(...);
extern "C" s32 sub_DllDendouPC_000004D8(u8 *, s32, int, u8 *, int, s32 *, s32, s32);
extern "C" u8 *sub_DllDendouPC_000004E0(u8 *);
extern "C" s32 sub_DllDendouPC_000004E8(u8 *, s32, s32, s32, int);
extern "C" s32 sub_DllDendouPC_000004F0(u8 *);
extern "C" s32 sub_DllDendouPC_00001F64(u8 *, u8 *);












extern s32 data_main_005A5624;
extern s32 data_main_005A5628;
extern s32 data_main_005A562C;
extern s32 data_0000433C;
extern s32 data_DllDendouPC_0000433C;
extern s32 data_DllDendouPC_000063B8;
extern s32 data_DllDendouPC_000063BC;

static inline void TwinHeld(s32 *sp10, int kHeld)
{
    sp10[7] = kHeld;
}

static __forceinline void Step1(u8 *arg0, u8 *arg1, s32 var_r1, s32 *sp10) {
    sp10[5] = 0x40;
    sp10[6] = 0xC0;
    TwinHeld(sp10, 32);
    sp10[1] = 0xC;
    sub_DllDendouPC_000004B8(M2C_FIELD(arg0, u8 **, 8), -1, 0, arg1, 1, &sp10[0]);
    if (!(data_DllDendouPC_000063B8 & 1) && (sub_DllDendouPC_000004C0(&data_DllDendouPC_000063B8) != 0)) {
        M2C_FIELD(&data_DllDendouPC_000063BC, f32 *, 0) = 0.0f;
        M2C_FIELD(&data_DllDendouPC_000063BC, f32 *, 4) = 0.0f;
        M2C_FIELD(((s32 *)((u8 *)(&data_DllDendouPC_000063BC) + 4)), f32 *, 4) = 1.0f;
        M2C_FIELD(&data_DllDendouPC_000063BC, f32 *, 0xC) = 0.0f;
        M2C_FIELD(&data_DllDendouPC_000063BC, f32 *, 0x10) = 0.0f;
        M2C_FIELD(&data_DllDendouPC_000063BC, f32 *, 0x14) = 0.0f;
        M2C_FIELD(&data_DllDendouPC_000063BC, s32 *, 0x20) = (s32) data_main_005A5624;
        M2C_FIELD(&data_DllDendouPC_000063BC, s32 *, 0x28) = (s32) data_main_005A5628;
        M2C_FIELD(&data_DllDendouPC_000063BC, s32 *, 0x2C) = (s32) data_main_005A562C;
        var_r1 = data_005A570C;
        if (var_r1 != 0) {
            var_r1 = 1;
        }
        M2C_FIELD(&data_DllDendouPC_000063BC, s8 *, 0x30) = (s8) var_r1;
        sub_DllDendouPC_000004C8(&data_DllDendouPC_000063B8);
    }
}
extern "C" void sub_DllDendouPC_000027DC(u8 *arg0, u8 *arg1, s32 arg2) {
    u8 *arg0_s = arg0;
    s32 temp_r7;
    s32 temp_r8_c;
    s32 var_r1;
    u8 *temp_r0;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r4;
    s32 sp10[9];
    var_r0 = sub_DllDendouPC_000001F0(0x4C, M2C_FIELD(arg1, void **, 4));
    if (var_r0 != 0) {
        var_r0 = sub_DllDendouPC_000004A8(var_r0);
    }
    M2C_FIELD(arg0, u8 **, 8) = var_r0;
    sub_DllDendouPC_000004B0(var_r0, arg1, 0);
    sp10[3] = 0x40;
    sp10[2] = 0x80;
    sp10[8] = 8;
    sp10[0] = 0;
    sp10[4] = 0x40;
    Step1(arg0, arg1, var_r1, sp10);
    sub_DllDendouPC_000004D0(M2C_FIELD(arg0, u8 **, 8), arg1, 1, &data_DllDendouPC_000063BC, 0, 0);
    sub_DllDendouPC_000004D8(M2C_FIELD(arg0, u8 **, 8), M2C_FIELD(arg0, s32 *, 0), 1, arg1, 1, (s32 *)2, 1, 1);
    temp_r0 = sub_DllDendouPC_000001F0(0x30, M2C_FIELD(arg1, void **, 4));
    if (temp_r0 == 0) {
        var_r4 = 0;
    } else {
        void *temp_r1;
        var_r4 = temp_r0;
        temp_r7 = M2C_FIELD(arg1, s32 *, 0xC);
        temp_r8_c = M2C_FIELD((arg1 + 0xC), s32 *, 4);
        temp_r1 = M2C_FIELD(arg1, void **, 4);
        M2C_FIELD(var_r4, s32 *, 0x10) = (s32) M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 0x38);
        M2C_FIELD(var_r4, s32 **, 0) = &data_DllDendouPC_0000433C;
        M2C_FIELD(var_r4, void **, 4) = temp_r1;
        M2C_FIELD((var_r4 + 4), s32 *, 4) = temp_r7;
        M2C_FIELD((var_r4 + 4), s32 *, 8) = temp_r8_c;
        var_r0_2 = sub_DllDendouPC_000001F0(0x68, temp_r1);
        if (var_r0_2 != 0) {
            var_r0_2 = sub_DllDendouPC_000004E0(var_r0_2);
        }
        M2C_FIELD(var_r4, u8 **, 0x14) = var_r0_2;
        sub_DllDendouPC_000004E8(var_r0_2, temp_r7, temp_r8_c, arg2, 0);
        M2C_FIELD(var_r4, s32 *, 0x18) = 0;
        M2C_FIELD(var_r4, s32 *, 0x1C) = 0;
        M2C_FIELD(var_r4, s32 *, 0x20) = 0;
        M2C_FIELD(var_r4, s32 *, 0x24) = 0;
        M2C_FIELD(var_r4, s32 *, 0x28) = 0;
        M2C_FIELD(var_r4, s32 *, 0x2C) = 0;
    }
    M2C_FIELD(arg0, u8 **, 0x8C) = var_r4;
    sub_DllDendouPC_00001F64(arg0_s, arg1);
    sub_DllDendouPC_000004F0(M2C_FIELD(arg0_s, u8 **, 8));
}
