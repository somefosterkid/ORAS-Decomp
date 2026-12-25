//@flags: O2
//! 0x004CE4D8 sub_main_004CE4D8
#include "types.h"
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

// Self-relative pointer at base + off: 0 when the stored offset is 0.
static __forceinline u8 *RelPtr(u8 *base, s32 off) {
    u8 *p = base + off;
    s32 o = M2C_FIELD(p, s32 *, 0);
    if (o != 0) {
        return p + o;
    }
    return 0;
}

// Table entry lookup shared by the five switch arms: table at base + tblOff, record of 0x10 bytes by index.
static __forceinline u8 *TblEntry(u8 *base, s32 tblOff, s32 index) {
    u8 *tbl = RelPtr(base, tblOff);
    if (tbl == 0) {
        return 0;
    }
    return RelPtr(tbl + index * 0x10, 0x28);
}

extern "C" void sub_main_004CE4D8(u8 *arg0, u32 arg1, s32 arg2, u8 *arg3) {
    u8 *arg3_s = arg3;
    u8 **temp_ip = M2C_FIELD(arg0, u8 ***, 0x20);
    if (temp_ip == 0) {
        return;
    }
    u8 *result = 0;
    switch (arg1) {
    default:
        break;
    case 1:
        result = TblEntry(*temp_ip, 0x68, arg2);
        break;
    case 2:
        result = TblEntry(*temp_ip, 0x70, arg2);
        break;
    case 3:
        result = TblEntry(*temp_ip, 0x78, arg2);
        break;
    case 5:
        result = TblEntry(*temp_ip, 0x80, arg2);
        break;
    case 4:
        result = TblEntry(*temp_ip, 0x88, arg2);
        break;
    }
    switch (arg1) {
    case 1:
        { u8 *at_0 = &M2C_FIELD(arg3, u8 *, 0x1D); *at_0 = 1; }
        break;
    case 2:
        M2C_FIELD(arg3, u8 *, 0x1D) = 2;
        break;
    case 3:
        M2C_FIELD(arg3, u8 *, 0x1D) = 3;
        break;
    case 5:
        M2C_FIELD(arg3_s, u8 *, 0x1D) = 5;
        break;
    case 4:
        M2C_FIELD(arg3_s, u8 *, 0x1D) = 4;
        break;
    default:
    case 0:
        M2C_FIELD(arg3_s, u8 *, 0x1D) = 0;
        break;
    }
    M2C_FIELD(arg3_s, u8 **, 0x20) = result;
}
