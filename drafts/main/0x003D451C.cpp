//@flags: fpreg
//! 0x003D451C sub_main_003D451C
#include "types.h"
#include "Vec3.h"
#include "Unk_Vec3Frame.h"
#include "InlineCopy.h"
#include "proto/sub_main_00113548.h"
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

extern "C" void sub_main_00126174(s32 a0, s32 a1, s32 a2);
extern "C" u32 sub_main_00403FB4(int a0);
extern "C" void sub_main_0012C4B8(Unk_Vec3Frame *p, const Unk_Vec3FrameKey *key);
extern "C" u8 data_005862E4[];

static void sub_main_003D451C_body(s32 arg0, u8 *arg1, s32 k0) {
    f32 buf[11];
    Vec3 sp38;
    s32 var_r0;
    u32 temp_r0;
    u16 temp_r5;
    u8 *temp_r1;
    s32 arg0_in = arg0;
    if ((arg0_in > 0) && ((u32)arg0_in <= 0x4EU)) {
        var_r0 = arg0_in - 1;
    } else {
        sub_main_00126174(k0, k0, k0);
        var_r0 = 0;
    }
    temp_r1 = data_005862E4 + (var_r0 * 0xA);
    temp_r0 = M2C_FIELD(temp_r1, u16 *, 6);
    temp_r5 = M2C_FIELD(temp_r1, u16 *, 4);
    s32 hi = (s32)(temp_r0 >> 8);
    {
        s32 lo = (s32)(temp_r0 & 0xFF);
        sp38.x = (f32)lo * 18.0f;
    }
    sp38.y = 0.0f;
    sp38.z = (f32)hi * 18.0f;
    sub_main_0012C4B8(reinterpret_cast<Unk_Vec3Frame *>(buf), reinterpret_cast<const Unk_Vec3FrameKey *>(&sp38));
    sub_main_00113548(arg1);
    M2C_FIELD(arg1, u8 *, 0) = 2;
    u8 * arg1_in = arg1;
    M2C_FIELD(arg1_in, u16 *, 2) = temp_r5;
    M2C_FIELD(arg1_in, u8 *, 6) = (u8)sub_main_00403FB4(k0);
    f32 *dst = &M2C_FIELD(arg1_in, f32 *, 0xC);
    for (s32 i = 0; i < 8; i++) {
        dst[i] = buf[i];
    }
    CopyBlockTo<s32, 3>(&M2C_FIELD(arg1_in, s32 *, 0x2C), reinterpret_cast<const s32 *>(&buf[8]));
}

extern "C" void sub_main_003D451C(s32 arg0, u8 *arg1) {
    s32 kHeld0 = 0;
    sub_main_003D451C_body(arg0, arg1, kHeld0);
}
