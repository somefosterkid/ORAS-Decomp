//@flags: fpregO2
//! 0x00484654 sub_main_00484654
#include "types.h"
#include "Vec3.h"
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

extern "C" void sub_main_001452B4(u8 *dst, const s32 *src);

extern Vec3 data_00672DA0;
extern Vec3 data_00672DB8;
extern Vec3 data_00672DC4;
extern s32 data_00672E10;
extern f32 data_005F4174;
extern s32 data_005A573C;

static __forceinline void SetVec3At(u8 *base, s32 off, const Vec3 &v) {
    u8 * base_in = base;
    *reinterpret_cast<Vec3 *>(base_in + off) = v;
}

extern "C" u8 *sub_main_00484654(u8 *arg0) {
    M2C_FIELD(arg0, s8 *, 0x24) = 0;
    M2C_FIELD(arg0, s8 *, 0x25) = 0;
    u8 *blk = arg0 + 0x28;
    M2C_FIELD(blk, s8 *, 0x24) = 0;
    M2C_FIELD(blk, s8 *, 0x25) = 0;
    M2C_FIELD(arg0, s8 *, 0x5C) = 0;
    M2C_FIELD(arg0, s16 *, 0x60) = 0;
    M2C_FIELD(arg0, s8 *, 0x62) = 0;
    M2C_FIELD(arg0, s8 *, 0x63) = 0;
    M2C_FIELD(arg0, s8 *, 0x64) = 0;
    M2C_FIELD(arg0, s16 *, 0x66) = 0;
    M2C_FIELD(arg0, s8 *, 0x68) = 0;
    SetVec3At(arg0, 0x6C, data_00672DA0);
    SetVec3At(arg0, 0x78, data_00672DC4);
    SetVec3At(arg0, 0x84, data_00672DB8);
    u8 * arg1_0 = arg0 + 0x94;
    M2C_FIELD(arg0, f32 *, 0x90) = (f32) (data_005F4174 * 0.017453292f);
    sub_main_001452B4(arg1_0, &data_00672E10);
    M2C_FIELD(arg0, f32 *, 0xC4) = (f32) (data_005F4174 * 0.017453292f);
    M2C_FIELD(arg0, s8 *, 0xC8) = 0;
    sub_main_001452B4(arg0 + 0xCC, &data_00672E10);
    M2C_FIELD(arg0, s8 *, 0x120) = 0;
    M2C_FIELD(arg0, s8 *, 0x121) = 0;
    M2C_FIELD(arg0, f32 *, 0x124) = 1.0f;
    {
        f32 *at = &M2C_FIELD(arg0, f32 *, 0x12C);
        *at = -1.0f;
    }
    M2C_FIELD(arg0, f32 *, 0x128) = -1.0f;
    M2C_FIELD(arg0, s8 *, 0) = 0;
    SetVec3At(arg0, 0x4, data_00672DA0);
    SetVec3At(arg0, 0x10, data_00672DC4);
    M2C_FIELD(arg0, f32 *, 0x1C) = data_005F4174;
    M2C_FIELD(arg0, f32 *, 0x20) = 0.0f;
    M2C_FIELD(arg0, s8 *, 0x25) = 0;
    M2C_FIELD(arg0, s8 *, 0x28) = 0;
    SetVec3At(arg0, 0x2C, data_00672DA0);
    SetVec3At(arg0, 0x38, data_00672DC4);
    {
        f32 *at_2 = &M2C_FIELD(arg0, f32 *, 0x44);
        *at_2 = data_005F4174;
    }
    M2C_FIELD(arg0, f32 *, 0x48) = 0.0f;
    M2C_FIELD(arg0, s8 *, 0x4D) = 0;
    M2C_FIELD(arg0, s8 *, 0xFC) = 0;
    SetVec3At(arg0, 0x100, data_00672DA0);
    SetVec3At(arg0, 0x10C, data_00672DC4);
    M2C_FIELD(arg0, f32 *, 0x118) = data_005F4174;
    M2C_FIELD(arg0, f32 *, 0x11C) = 0.0f;
    M2C_FIELD(arg0, s16 *, 0x50) = 0;
    M2C_FIELD(arg0, s16 *, 0x52) = 0;
    M2C_FIELD(arg0, s8 *, 0x54) = 1;
    M2C_FIELD(arg0, s32 *, 0x58) = data_005A573C;
    M2C_FIELD(arg0, s8 *, 0x5C) = 0;
    return arg0;
}
