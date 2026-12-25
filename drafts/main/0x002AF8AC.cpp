//@flags: O2
//! 0x002AF8AC sub_main_002AF8AC
// fuzzy twin of 0x002AF7E8 sub_main_002AF7E8 (tools/g6/fuzzytwin.py, similarity 0.876)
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


extern "C" s32 _ZN24Unk_main_vtable_005D6018dlEPv(...);
extern "C" u8 *sub_00126174(u8 *);
extern "C" s32 sub_main_00160F18(void);
extern "C" s32 sub_main_0028D284(...);




extern s32 data_005D804C;
extern s32 data_005D8094;
extern s32 data_005DAC94;
extern s32 data_006126A8;

extern "C" void sub_main_002AF8AC(u8 *arg0) {
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r4;
    u8 *temp_r4_2;

    M2C_FIELD(arg0, s32 **, 0) = &data_005DAC94;
    temp_r0 = arg0 + 0x28;
    M2C_FIELD(arg0, s32 **, 0x28) = &data_005D804C;
    u8* a_72 = temp_r0;
    sub_main_0028D284(&data_006126A8, a_72);
    if (M2C_FIELD(temp_r0, s32 *, 8) != 0) {
        sub_main_00160F18();
        M2C_FIELD(temp_r0, s32 *, 8) = 0;
    }
    temp_r0_2 = sub_00126174(temp_r0);
    temp_r4 = temp_r0_2 - 0x10;
    M2C_FIELD(temp_r0_2, s32 **, -0x10) = &data_005D8094;
    sub_main_0028D284(&data_006126A8, temp_r4);
    if (M2C_FIELD(temp_r4, s32 *, 8) != 0) {
        sub_main_00160F18();
        M2C_FIELD(temp_r4, s32 *, 8) = 0;
    }
    temp_r0_3 = sub_00126174(temp_r4);
    temp_r4_2 = temp_r0_3 - 0x10;
    M2C_FIELD(temp_r0_3, s32 **, -0x10) = &data_005D8094;
    sub_main_0028D284(&data_006126A8, temp_r4_2);
    if (M2C_FIELD(temp_r4_2, s32 *, 8) != 0) {
        sub_main_00160F18();
        M2C_FIELD(temp_r4_2, s32 *, 8) = 0;
    }
    _ZN24Unk_main_vtable_005D6018dlEPv(sub_00126174(temp_r4_2) - 8);
}