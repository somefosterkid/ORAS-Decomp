//@flags: fpregO2
//! 0x0034EA44 sub_main_0034EA44
#include "types.h"
#include "main/UnkSmallHelpers2.h"
#include "main/Unk_main_flow_0034DC58_A0.h"
#include "Vec2f.h"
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

extern "C" void sub_main_0034DE90(Unk_main_flow_0034DC58_A0 *self, Vec2f *pos);
extern "C" void sub_main_0034E028(Unk_main_flow_0034DC58_A0 *self);

extern "C" void sub_main_0034EA44(Unk_main_flow_0034DC58_A0 *self, s32 arg1, s32 arg2, s32 arg3) {
    f32 k;
    Vec2f sp0;
    Unk_Row34 *temp_r0;
    s32 temp_r2;
    s32 temp_r0_2;
    f32 h1;
    temp_r0 = &data_005F3DC0[self->m_1c];
    Unk_Row34 * h12 = temp_r0;
    Unk_Row34 * h10 = h12;
    Unk_Row34 * h4 = h10;
    f32 h8 = 0.0f;
    f32 ahead = M2C_FIELD(h4, f32 *, 8);
    s32 h3 = M2C_FIELD(h10, s32 *, 0x20);
    s8 h5 = (s8)M2C_FIELD(h10, s32 *, 0x24);
    s32 h13 = h3;
    temp_r0_2 = h5;
    h1 = 2.0f;
    sp0.y = h8;
    k = 15.0f;
    f32 val = (f32) arg1;
    self = self;
    u16 h0 = self->m_1c;
    temp_r2 = h13;
    f32 h6 = ahead;
    f32 h9 = h6;
    f32 h2 = (val + (h1 * h9)) + 1.0f;
    sp0.x = (f32) ((((u32) ((h2) + k) + temp_r2) - 1) & ~(temp_r2 - 1));
    bool h11 = temp_r0_2;
    u32 mask_y = h11 - 1;
    u32 h7 = (u32) data_005F3DC0[h0].m_10.y;
    sp0.y = (f32) (((h11 + h7) - 1) & ~(s16)mask_y);
    sub_main_0034DE90(self, &sp0);
    sub_main_0034E028(self);
}
