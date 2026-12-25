//@flags: fpreg
//! 0x00406948 sub_main_00406948
#include "types.h"
#include "InlineCopy.h"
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

extern "C" void sub_main_001452B4(void *dst, const void *src);
extern "C" u8 *sub_main_0010018C(u8 *array, void *(*ctor)(void *), u32 size, u32 count);
extern "C" void *sub_main_001236CC(void *element);

extern "C" u8 data_00672E10[];
extern "C" u8 data_00672DC4[];
extern "C" u8 data_00672DA0[];

extern "C" u8 *sub_main_00406948(u8 *arg0) {
    u8 *temp_r0;
    const f32 one = 1.0f;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, u8 *, 4) = 1;
    M2C_FIELD(arg0, s32 *, 8) = -1;
    M2C_FIELD(arg0, s32 *, 0xC) = -1;
    M2C_FIELD(arg0, f32 *, 0x10) = one;
    sub_main_001452B4(&M2C_FIELD(arg0, u8 *, 0x14), data_00672E10);
    { s32 *g_4c = &M2C_FIELD(arg0, s32 *, 0x4C); (*g_4c) = M2C_FIELD(&data_00672DC4, s32 *, 8);
    u8 *part = arg0 + 0x44;
    CopyBlockTo<s32, 2>(&M2C_FIELD(part, s32 *, 0x0), &M2C_FIELD(&data_00672DC4, s32 *, 0));
    M2C_FIELD(part, f32 *, 0xC) = one;
    M2C_FIELD(part, s32 *, 0x18) = M2C_FIELD(&data_00672DA0, s32 *, 8);
    CopyBlockTo<s32, 2>(&M2C_FIELD(part, s32 *, 0x10), &M2C_FIELD(&data_00672DA0, s32 *, 0));
    temp_r0 = sub_main_0010018C(&M2C_FIELD(part, u8 *, 0x1C), sub_main_001236CC, 0xC, 2);
    temp_r0 = sub_main_0010018C(temp_r0 + 0x18, sub_main_001236CC, 0xC, 1);
    temp_r0 = sub_main_0010018C(temp_r0 + 0xC, sub_main_001236CC, 0xC, 1);
    temp_r0 = sub_main_0010018C(temp_r0 + 0xC, sub_main_001236CC, 0xC, 1);
    temp_r0 = temp_r0 - 0x90;
    M2C_FIELD(temp_r0, s32 *, 0x60) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x64) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x68) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x6C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x70) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x74) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x78) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x7C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x80) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x84) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x88) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x8C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x90) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x94) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x98) = 0;
    return temp_r0; }
}
