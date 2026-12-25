//! 0x0022E5B0 sub_main_0022E5B0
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


extern "C" s32 _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" s32 sub_main_00163BB8(...);
extern "C" s32 sub_main_001797E4(...);
extern "C" s32 sub_main_0018490C(...);
extern "C" s32 sub_main_00203498(...);
extern "C" s32 **sub_main_002A1348(...);
extern "C" u8 *sub_main_002A6A20(...);
extern "C" u8 *sub_main_0056CDC4(...);








extern s32 data_00599C60;
extern s32 data_005D52F4;

//! 0x0022E5B0 sub_main_0022E5B0
extern "C" s32 sub_main_0022E5B0(void) {
    u8 sp0;
    s32 sp4[3];
    u8 sp10;
    u8 sp14[3];
    u8 sp20;
    s32 *var_r1;
    s32 var_r4;
    u8 *var_r0;

    if (sub_main_0018490C(0x40) == 0) {
        var_r4 = 0;
    } else {
        var_r4 = sub_main_00163BB8();
    }
    sp0 = 1;
    sp4[0] = 0;
    sub_main_001797E4(var_r4, sp4, 1);
    sub_main_001797E4(var_r4, &sp0, 1);
    sp10 = 0;
    u8* a_53 = &sp10;
    sub_main_001797E4(var_r4, a_53, 1);
    sub_main_001797E4(var_r4, &sp20, 1);
    if (sp20 != 2) {
        return var_r4;
    }
        sp14[0] = M2C_FIELD(sub_main_002A6A20(), s32 *, 0x20);
        *sub_main_002A1348(&sp0, sp14) = &data_005D52F4;
        var_r0 = sub_main_0056CDC4(&sp0);
        if (var_r0 != 0) {
            var_r0 = (u8 *) sp4[0];
        }
        var_r1 = M2C_FIELD(var_r0, s32 **, 0xAC);
        if (var_r1 == 0) {
            var_r1 = &data_00599C60;
        }
        sub_main_00203498(var_r4, var_r1, 0x100);
        _ZN22Unk_main_Base_002A146CD1Ev(&sp0);
    return var_r4;
}
