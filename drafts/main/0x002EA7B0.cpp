//@flags: O2
//! 0x002EA7B0 sub_main_002EA7B0
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "Unk_main_vtable_005DB498.h"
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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



extern s32 data_005DB498;
extern s32 data_005DBD7C;

//! 0x002EA7B0 sub_main_002EA7B0
extern "C" s32 sub_main_002EA7B0(Unk_main_vtable_005DB498 *self, s32 arg1, s32 arg2, u8 *arg3) {
    Unk_main_vtable_005DB498 * h3 = self;
    Unk_main_vtable_005DB498 * h0 = self;
    int k99 = 3;
    u8* arg3_c77;
    M2C_FIELD(self, s32 *, 4) = arg1;
    M2C_FIELD(self, s32 *, 8) = arg2;
    M2C_FIELD(self, u8 **, 0) = (u8 *) (&data_005DBD7C);
    M2C_FIELD(self, s32 *, 0x14) = 0;
    self->m_10.m_begin = 0;
    self->m_10.m_end = 0;
    M2C_FIELD(self, s32 *, 0x20) = (s32) ((s16)(M2C_FIELD(self, s32 *, 0x20) & 0xC0000000) & (s16)~0xC0000000);
    M2C_FIELD(self, s32 *, 0x28) = 0;
    self->unk_20[0xC] = 1;
    self->m_30 = 1;
    M2C_FIELD(self, s32 *, 0x34) = 0;
    self->m_38 = k99;
    arg3_c77 = arg3;
    f32 vs0 = (f32) M2C_FIELD(arg3_c77, f32 *, 0);
    f32 vs1 = (f32) M2C_FIELD(arg3_c77, f32 *, 4);
    f32 vs2 = (f32) M2C_FIELD(arg3_c77, f32 *, 8);
    f32 vs3 = (f32) M2C_FIELD(arg3_c77, f32 *, 0xC);
    M2C_FIELD(self, f32 *, 0x3C) = vs0;
    M2C_FIELD(self, f32 *, 0x40) = vs1;
    M2C_FIELD(self, f32 *, 0x44) = vs2;
    M2C_FIELD(self, f32 *, 0x48) = vs3;
    Unk_main_vtable_005DB498 * h4 = self;
    self->m_c = 0;
    if (arg2 != 0) {
        self->m_30 = M2C_FIELD(arg2, s32 *, 0x18) & 1;
    }
    u8 * h2 = (u8 *) (&data_005DB498);
    M2C_FIELD(h4, s32 *, 0x4C) = 0;
    M2C_FIELD(self, u8 **, 0) = h2;
    f32 vs4 = 1.0f;
    f32 vs5 = 1.0f;
    f32 vs6 = 1.0f;
    M2C_FIELD(self, s32 *, 0x50) = 0;
    M2C_FIELD(self, s32 *, 0x54) = 0;
    M2C_FIELD(self, s32 *, 0x58) = 0;
    s8 h5 = (s8)~0xC0000000;
    M2C_FIELD(self, s32 *, 0x5C) = 0;
    M2C_FIELD(self, s32 *, 0x64) = 0;
    M2C_FIELD(self, s32 *, 0x60) = (s32) (M2C_FIELD(self, s32 *, 0x60) & 0xC0000000 & ~0xC0000000);
    M2C_FIELD(self, s32 *, 0x68) = 0;
    M2C_FIELD(h0, s32 *, 0x6C) = 0;
    M2C_FIELD(self, s32 *, 0x70) = (s32) ((s8)(M2C_FIELD(self, s32 *, 0x70) & 0xC0000000) & h5);
    M2C_FIELD(self, f32 *, 0x74) = vs4;
    M2C_FIELD(h3, f32 *, 0x78) = vs5;
    M2C_FIELD(self, f32 *, 0x7C) = vs6;
    f32 vs7 = 0.0f;
    f32 vs8 = 0.0f;
    f32 vs9 = 0.0f;
    M2C_FIELD(self, f32 *, 0x80) = vs7;
    M2C_FIELD(self, f32 *, 0x84) = vs8;
    M2C_FIELD(self, f32 *, 0x88) = vs9;
    M2C_FIELD(self, s8 *, 0x8C) = 0;
    return (s32) self;
}
