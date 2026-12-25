//@flags: fpreg
//! DllField:0x000C9F0C sub_DllField_000C9F0C
#include "types.h"
#include "HeapNew.h"
#include "DllField/Unk_DllField_FM_Training.h"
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
extern s32 sub_DllField_000C66F0;
extern s32 sub_DllField_000C6298;
extern s32 data_DllField_0010B080;

extern "C" u8 *sub_DllField_00071524(s32, s32, u8 *, s32);
extern "C" u8 *__aeabi_vec_ctor_nocookie_nodtor(...);
extern "C" u8 *sub_DllField_000001F8(u32 size, Unk_main_Heap *heap);
extern "C" s32 sub_DllField_00000200(s32 kind);
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" u8 *sub_DllField_000004F0(void *owner);
extern "C" s32 sub_DllField_00001358(u8 *sys, s8 *req);
extern "C" void sub_DllField_00005708(u8 *self);
extern "C" u8 *sub_DllField_00005758(u8 *, s32, s32, s32);
extern "C" void sub_DllField_00071450(u8 *, s32);
extern "C" void sub_DllField_00073838(u8 *, s32, s32, s32);
extern "C" void sub_DllField_000C62E0(u8 *);
extern "C" void sub_DllField_000C6828(u8 *);

extern "C" u8 *sub_DllField_000C9F0C(s32 arg0, s32 arg1, u8 *arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 m1;
    u8 *self;
    u8 *temp_r0_4;
    u8 *temp_r4;
    u8 *temp_r5;
    u8 **temp_r0_5;
    u8 *temp_r0_6;
    u8 *var_r5;
    u8 *var_r0;
    s32 temp_r6;
    u8 *temp_r2;
    s8 sp0[40];
    self = sub_DllField_00071524(arg0, arg1, arg2, arg5);
    M2C_FIELD(self, s32 **, 0) = &data_DllField_0010B080;
    M2C_FIELD(self, s32 *, 0xE0) = arg4;
    M2C_FIELD(self, s32 *, 0xE8) = arg3;
    M2C_FIELD(self, s32 *, 0xF0) = 0;
    temp_r0_4 = __aeabi_vec_ctor_nocookie_nodtor(&M2C_FIELD(self, u8 *, 0x14C), &sub_DllField_000C6298, 0x20, 6);
    temp_r0_4 = __aeabi_vec_ctor_nocookie_nodtor(&M2C_FIELD(temp_r0_4, u8 *, 0xC0), &sub_DllField_000C66F0, 0xC, 6);
    temp_r4 = &M2C_FIELD(temp_r0_4, u8 *, -0x20C);
    M2C_FIELD(temp_r0_4, u8 **, -0x128) = M2C_FIELD(arg2, u8 **, 0x14);
    M2C_FIELD(temp_r4, u8 **, 0xEC) = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg2, u8 **, 0x14), u8 **, 0x1C), u8 **, 0x1EC);
    M2C_FIELD(temp_r4, s32 *, 0x10C) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x110) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x120) = 0;
    sub_DllField_00073838(temp_r4, 0x1B, 0, 1);
    sub_DllField_00073838(temp_r4, 0x1C, 0, 1);
    sub_DllField_00073838(temp_r4, 0x1C, 2, 1);
    sub_DllField_00073838(temp_r4, 0xD9, 0, 1);
    sub_DllField_00073838(temp_r4, 0x5E, 0, 1);
    sub_DllField_00071450(temp_r4, 0x1B);
    sub_DllField_000C6828(temp_r4);
    temp_r5 = sub_DllField_000004F0(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 8), void **, 0x14));
    sp0[0] = 0x10;
    M2C_FIELD(sp0, s32 *, 4) = 0;
    M2C_FIELD(sp0, s32 *, 8) = 0;
    sp0[12] = 0;
    M2C_FIELD(sp0, s32 *, 0x10) = 0;
    M2C_FIELD(sp0, u8 **, 0x14) = 0;
    M2C_FIELD(sp0, u8 **, 0x18) = 0;
    M2C_FIELD(sp0, s32 *, 0x1C) = 0;
    M2C_FIELD(sp0, s32 *, 0x20) = 0;
    M2C_FIELD(sp0, s32 *, 0x24) = 0;
    M2C_FIELD(sp0, s32 *, 4) = sub_DllField_00000200(8);
    M2C_FIELD(sp0, s32 *, 8) = 0x2D;
    sp0[12] = 0;
    temp_r0_5 = M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 4), u8 ***, 8);
    M2C_FIELD(sp0, s32 *, 0x10) = M2C_FIELD(*temp_r0_5, s32 (**)(u8 **), 0x34)(temp_r0_5);
    {
        u8 * c49_0 = M2C_FIELD(temp_r4, u8 **, 4);
        M2C_FIELD(sp0, u8 ***, 0x14) = M2C_FIELD(c49_0, u8 ***, 8);
    }
    M2C_FIELD(sp0, u8 ***, 0x18) = M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 4), u8 ***, 8);
    M2C_FIELD(sp0, s32 *, 0x1C) = 0x80;
    if (sub_DllField_00001358(temp_r5, &sp0[0]) == 0) {
        sub_DllField_00000330(0, 0, 0);
    }
    sub_DllField_000C62E0(temp_r4);
    M2C_FIELD(temp_r4, long long *, 0x128) = 0;
    temp_r0_6 = sub_DllField_000001F8(0x98, M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 4), Unk_main_Heap **, 4));
    if (temp_r0_6 == 0) {
        var_r5 = 0;
    } else {
        temp_r2 = M2C_FIELD(temp_r4, u8 **, 4);
        var_r5 = temp_r0_6;
        temp_r6 = M2C_FIELD(temp_r2, s32 *, 8);
        var_r0 = sub_DllField_000001F8(0x14, M2C_FIELD(temp_r2, Unk_main_Heap **, 4));
        if (var_r0 != 0) {
            var_r0 = sub_DllField_00005758(var_r0, temp_r6, 0, 0x80);
        }
        M2C_FIELD(var_r5, u8 **, 0x90) = var_r0;
        M2C_FIELD(var_r5, s32 *, 0x94) = 0;
    }
    {
        m1 = -1;
        M2C_FIELD(temp_r4, u8 **, 0x260) = var_r5;
        M2C_FIELD(temp_r4, s32 *, 0x264) = m1;
        s32 k5 = 5;
        M2C_FIELD(temp_r4, s8 *, 0x268) = 0;
        M2C_FIELD(temp_r4, s32 *, 0x13C) = k5;
        M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0xEC), s32 *, 0x4C) = 0;
        M2C_FIELD(temp_r4, s32 *, 0x274) = m1;
        M2C_FIELD(temp_r4, s32 *, 0x26C) = 0;
        M2C_FIELD(temp_r4, s32 *, 0x278) = m1;
        M2C_FIELD(temp_r4, s8 *, 0x27C) = 0;
        M2C_FIELD(temp_r4, s32 *, 0xDC) = 0;
        sub_DllField_00005708(M2C_FIELD(temp_r4, u8 **, 0xEC));
        M2C_FIELD(temp_r4, s32 *, 0x280) = 0;
        M2C_FIELD(temp_r4, s8 *, 0x28C) = 0;
        M2C_FIELD(temp_r4, s8 *, 0x294) = 0;
        M2C_FIELD(temp_r4, s32 *, 0x2A4) = k5;
        M2C_FIELD(temp_r4, s32 *, 0x298) = m1;
        M2C_FIELD(temp_r4, s32 *, 0x29C) = 0;
        M2C_FIELD(temp_r4, s8 *, 0x2A8) = 0;
        M2C_FIELD(temp_r4, s32 *, 0x2AC) = m1;
        M2C_FIELD(temp_r4, s32 *, 0x2B0) = m1;
        M2C_FIELD(temp_r4, s32 *, 0x2B4) = m1;
        M2C_FIELD(temp_r4, s32 *, 0x2B8) = 0;
        M2C_FIELD(temp_r4, s8 *, 0x2C0) = 0;
    }
    return temp_r4;
}
