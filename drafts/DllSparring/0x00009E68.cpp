//@flags: fpregO2
//! DllSparring:0x00009E68 sub_DllSparring_00009E68
#include "types.h"
#include "Vec3.h"
#include "gdata/main/glob_Unk_data_006AD54C.h"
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

extern s32 data_DllSparring_000198A8;
extern s32 data_0062F878;
extern "C" s32 sub_DllSparring_000006B8(s32 *flag);
extern "C" void sub_DllSparring_000006C0(void);

extern "C" u8 *sub_DllSparring_00009E68(u8 *arg0) {
    M2C_FIELD(arg0, s32 **, 0) = &data_DllSparring_000198A8;
    f32 h7 = 0.0f;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    f32 h0 = 0.0f;
    u8 * arg0_in = arg0;
    M2C_FIELD(arg0_in, u8 *, 8) = 0;
    M2C_FIELD(arg0_in, s32 *, 0xC) = 0;
    M2C_FIELD(arg0_in, Vec3 *, 0x10).Set(h0, 0.0f, 0.0f);
    M2C_FIELD(arg0_in, Vec3 *, 0xC).Set(h7, h7, h7);
    M2C_FIELD(arg0_in, Vec3 *, 0xC).Set(h7, h7, h7);
    M2C_FIELD(arg0_in, Vec3 *, 0xC).Set(1.0f, 1.0f, 1.0f);
    u8 * h6 = arg0_in;
    M2C_FIELD(h6, u8 *, 0x4C) = 0;
    M2C_FIELD(h6, u8 *, 0x4D) = 0;
    M2C_FIELD(h6, f32 *, 0x50) = 3.0f;
    M2C_FIELD(h6, s32 *, 0x54) = 0;
    s32 h3 = -1;
    M2C_FIELD(h6, u8 *, 0x58) = 0;
    f32 h2 = h7;
    M2C_FIELD(h6, s32 *, 0x90) = h3;
    M2C_FIELD(h6, u8 *, 0x94) = 0;
    M2C_FIELD(h6, u8 *, 0x95) = 0;
    M2C_FIELD(h6, s32 *, 0x5c) = 0;
    M2C_FIELD(h6, Vec3 *, 0x98).Set(h2, h2, h2);
    f32 h4 = 1.0f;
    if (!(data_0062F878 & 1) && (sub_DllSparring_000006B8(&data_0062F878) != 0)) {
        f32 h1 = h2;
        data_006AD54C.m_0 = h4;
        data_006AD54C.m_4 = h2;
        data_006AD54C.m_8 = h2;
        data_006AD54C.m_c = h1;
        data_006AD54C.m_10 = h1;
        data_006AD54C.m_14 = 1.0f;
        data_006AD54C.m_18 = h1;
        data_006AD54C.m_1c = h1;
        data_006AD54C.m_20 = h1;
        data_006AD54C.m_24 = h1;
        data_006AD54C.m_28 = 1.0f;
        data_006AD54C.m_2c = h1;
        sub_DllSparring_000006C0();
    }
    M2C_FIELD(h6, Vec3 *, 0x60).Set(data_006AD54C.m_4, data_006AD54C.m_8, data_006AD54C.m_c);
    M2C_FIELD(h6, f32 *, 0x78) = data_006AD54C.m_18;
    s32 first2 = M2C_FIELD(&data_006AD54C, s32 *, 0x20);
    s32 first3 = M2C_FIELD(&data_006AD54C, s32 *, 0x24);
    s32 first1 = M2C_FIELD(&data_006AD54C, s32 *, 0x2c);
    {
        s16 first4 = M2C_FIELD(&data_006AD54C, s32 *, 0x28);
        M2C_FIELD(h6, f32 *, 0x7C) = data_006AD54C.m_1c;
        s32 h5 = first1;
        M2C_FIELD(h6, s32 *, 0x8C) = h5;
        M2C_FIELD(h6, s32 *, 0x80) = first2;
        M2C_FIELD(h6, s32 *, 0x84) = first3;
        M2C_FIELD(h6, s32 *, 0x88) = first4;
    }
    return h6;
}
