//! 0x003A136C _ZN24Unk_main_vtable_005DE230C2Ev
#include "types.h"
#include "Unk_main_vtable_005DE230.h"
// ctorgen: the vptr store is the compiler's, from the class declaration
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

#include "Vec3.h"

Unk_main_vtable_005DE230::Unk_main_vtable_005DE230() {
    u8 *temp_r0;
    u8 *temp_r0_2;
    m_4 = 0;
    m_5 = 0;
    m_7 = 1;
    temp_r0 = (u8 *)(&m_c);
    m_c.Set(0.0f, 0.0f, 0.0f);
    temp_r0_2 = temp_r0 - 0xC;
    M2C_FIELD(temp_r0_2, s32 *, 0x18) = 0;
    M2C_FIELD(temp_r0_2, s8 *, 0x1C) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x20) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x24) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x28) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x2C) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x30) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x34) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x38) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x3C) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x40) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x44) = 0;
    M2C_FIELD(temp_r0_2, s8 *, 0x75) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x78) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x7C) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x80) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x84) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x88) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x90) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x94) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x98) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x9C) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0xA0) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0xA4) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0xA8) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x54) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x58) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x5C) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x60) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x64) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x68) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x6C) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x70) = 0;
}
