//@flags: fpreg
//! 0x002F5738 sub_main_002F5738
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "glob/Unk_data_006AD54C.h"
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


extern "C" s32 sub_00126174(...);
extern "C" s32 sub_main_0019B668(...);
extern "C" s32 sub_main_003031FE(...);
extern "C" u32 data_0061E0BC;
extern "C" s32 data_0062F878;
extern "C" Unk_data_006AD54C data_006AD54C;



extern "C" void sub_main_002F5738(u8 *arg0, u8 *arg1) {
    u32 var_r0;
    if (nw::ut::CheckFlag<u32>(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x220), u8 **, 8), s32 *, 0x28), 1U)) {
        M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF02C0;
        M2C_FIELD(data_0061E0BC, s32 *, 0) = 0x80000000;
        sub_main_0019B668(data_0061E0BC + 8, arg1 + 0x8C, 0xBF02C1);
        var_r0 = data_0061E0BC + 0x40;
        data_0061E0BC = var_r0;
    } else {
        if (data_0062F878 & 1) {
        } else if (sub_main_003031FE(&data_0062F878) != 0) {
            data_006AD54C.m_0 = 1.0f;
            data_006AD54C.m_4 = 0.0f;
            data_006AD54C.m_8 = 0.0f;
            f32 h0 = 0.0f;
            data_006AD54C.m_c = h0;
            data_006AD54C.m_10 = 0.0f;
            data_006AD54C.m_14 = 1.0f;
            data_006AD54C.m_18 = 0.0f;
            data_006AD54C.m_1c = 0.0f;
            data_006AD54C.m_20 = 0.0f;
            data_006AD54C.m_24 = 0.0f;
            data_006AD54C.m_28 = 1.0f;
            data_006AD54C.m_2c = 0.0f;
            sub_00126174(&data_0062F878);
        }
        M2C_FIELD(data_0061E0BC, s32 *, 0) = 0x80000000;
        M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF02C0;
        sub_main_0019B668(data_0061E0BC + 4 + 4, &data_006AD54C, 0xBF02C1);
        var_r0 = data_0061E0BC + 0x40;
        data_0061E0BC = var_r0;
    }
    M2C_FIELD(var_r0, s32 *, 0) = 0x80000003;
    M2C_FIELD(var_r0, s32 *, 4) = 0xF02C0;
    u8 * val = arg1 + 0x1BC;
    sub_main_0019B668(var_r0 + 8, val, 0xBF02C1);
    data_0061E0BC += 0x40;
    M2C_FIELD(arg0, u8 **, 0x1C) = arg1;
}
