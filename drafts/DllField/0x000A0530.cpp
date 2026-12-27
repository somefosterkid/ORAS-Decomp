//@flags: fpregO2
//! DllField:0x000A0530 sub_DllField_000A0530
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


struct Words3 {
    s32 w[3];
};

extern "C" u8 *sub_DllField_00004D90(u8 *);
extern "C" void sub_DllField_00004D98(u8 *, s32 *);
extern "C" u8 *sub_DllField_0001C008(u8 *);
extern "C" u8 *sub_DllField_0001D684(u8 *);
extern "C" u8 *sub_DllField_0001F320(u8 *);
extern "C" u8 *sub_DllField_000264F0(u8 *);

extern Words3 data_00672DA0;
extern Words3 data_00672DB8;
extern Words3 data_00672DC4;
extern s32 data_00672E40;

static __forceinline void Piece1(u8 *p4) { M2C_FIELD ( p4 , s8 * , 0xBC4 ) = 0xFF ; }
static inline void Part_sub_DllField_000A0530(u8 *c) {
    M2C_FIELD(c, s16 *, 2) = 0;
    M2C_FIELD(c, f32 *, 4) = 0.0f;
}
static __forceinline void Piece2(u8 *c, u8 *b, f32 val1, s32 val1_1, s32 val1_2) { M2C_FIELD ( c , f32 * , 0x34 ) = val1 ; u8 * d = b + 0x1400 ; M2C_FIELD ( d , s32 * , 0x28 ) = val1_1 ; M2C_FIELD ( d , s32 * , 0x2C ) = val1_2 ; }
extern "C" void sub_DllField_000A0530(u8 *arg0) {
    bool kHeld1 = true;
    s8 kept = kHeld1;
    M2C_FIELD(arg0, u8 *, 0) = kept;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA98) = 0;
    u8 *ret = sub_DllField_00004D90(arg0 + 0xA98 + 0x68);
    u8 *p4 = ret - 0xB00;
    sub_DllField_00004D98(ret + 0x80, &data_00672E40);
    Piece1(p4);
    u8 *b2 = sub_DllField_0001F320(sub_DllField_0001D684(sub_DllField_0001C008(p4 + 0x800 + 0x3C8) + 0x288) + 0x400) - 0x1000 - 0x250;
    s32 val_2 = 0x137C;
    *(Words3 *)(b2 + val_2) = data_00672DA0;
    s32 val_3 = 0x1388;
    *(Words3 *)(b2 + val_3) = data_00672DC4;
    s32 val = 0x1394;
    *(Words3 *)(b2 + val) = data_00672DB8;
    u8 *b = sub_DllField_000264F0(b2 + 0x13A0) - 0x13A0;
    u8 *c = b + 0x13F0;
    M2C_FIELD(b, s8 *, 0x13EC) = 0;
    M2C_FIELD(c, s16 *, 0) = 0;
    Part_sub_DllField_000A0530(c);
    M2C_FIELD(c, f32 *, 8) = 0.0f;
    M2C_FIELD(c, f32 *, 0xC) = 0.0f;
    M2C_FIELD(c, f32 *, 0x10) = 0.0f;
    M2C_FIELD(c, f32 *, 0x14) = 0.0f;
    M2C_FIELD(c, f32 *, 0x18) = 0.0f;
    M2C_FIELD(c, f32 *, 0x1C) = 0.0f;
    M2C_FIELD(c, f32 *, 0x20) = 0.0f;
    M2C_FIELD(c, f32 *, 0x24) = 0.0f;
    M2C_FIELD(c, f32 *, 0x28) = 0.0f;
    M2C_FIELD(c, f32 *, 0x2C) = 0.0f;
    M2C_FIELD(c, s32 *, 0x30) = 0;
    Piece2(c, b, 0.0f, 0xF, 0);
    M2C_FIELD(c, s32 *, 0x40) = 0;
    M2C_FIELD(b, s8 *, 0x1434) = kHeld1;
    M2C_FIELD(b, s32 *, 0x24) = 0;
    M2C_FIELD(b, s8 *, 0xAA8) = 0;
    M2C_FIELD(b, s32 *, 0x80) = 0;
    M2C_FIELD(b, s32 *, 0xB74) = kHeld1;
}
