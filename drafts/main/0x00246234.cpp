//@flags: fpreg
//! 0x00246234 sub_main_00246234
#include "types.h"
#include "InlineCopy.h"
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


extern "C" s32 sub_main_00216AA8(...);
extern "C" s32 sub_main_00217158(...);
extern "C" s32 sub_main_00243068(...);
extern "C" s32 sub_main_003031FE(...);




extern s32 data_0059886C;
extern s32 data_005988E4;
extern s32 data_0060EF28;
extern s32 data_0060EFE8;

extern s32 data_006696C0;
extern "C" void sub_main_00246234(u8 *arg0, s32 arg1, u8 *arg2) {
    s32 temp_r0;
    s32 var_r0;
    s32 var_r1;

    temp_r0 = M2C_FIELD(M2C_FIELD(arg2, u8 **, 0), s32 (**)(u8 *), 8)(arg2);
    switch (temp_r0) {                              /* irregular */
    case 2:
    case 3:
        CopyBlockTo<u32, 2>((u32 *) &M2C_FIELD(arg0, s32 *, 0), (const u32 *) &M2C_FIELD(&data_0059886C, s32 *, 0x38));
        return;
    case 6:
        if (!(M2C_FIELD(arg2, u8 *, 0x20) != 0)) {
        default:
            var_r0 = M2C_FIELD(&data_0059886C, s32 *, 0x80);
            var_r1 = M2C_FIELD(&data_0059886C, s32 *, 0x84);
        } else {
            sub_main_00243068(arg1, arg2);
            if (!(M2C_FIELD(&data_005988E4, s32 *, 0xC0) & 1) && (sub_main_003031FE(&data_0060EF28) != 0)) {
                sub_main_00216AA8(&data_0060EFE8);
            }
            sub_main_00217158(arg1, &data_006696C0, M2C_FIELD(&data_0059886C, s32 *, 0x58), M2C_FIELD(&data_0059886C, s32 *, 0x5C));
            var_r0 = M2C_FIELD(&data_0059886C, s32 *, 0x38);
            var_r1 = M2C_FIELD(&data_0059886C, s32 *, 0x3C);
        }
        M2C_FIELD(arg0, s32 *, 0) = var_r0;
        M2C_FIELD(arg0, s32 *, 4) = var_r1;
        return;
    }
}
