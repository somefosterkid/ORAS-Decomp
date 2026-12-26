//! 0x0035E164 sub_main_0035E164
// fuzzy twin of 0x0035E084 sub_main_0035E084 (tools/g6/fuzzytwin.py, similarity 0.860)
// fuzzy twin of 0x0035E164 sub_main_0035E164 (tools/g6/fuzzytwin.py, similarity 0.860)
//@flags: fpreg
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


extern "C" u8 *sub_main_0010018C(...);
extern "C" __softfp s32 sub_main_0035C800(s32, s32, s32, s32, s32, f32);


extern s32 data_005DD450;
extern s32 sub_main_0014DBF0;

extern "C" __softfp s32 sub_main_0035E164(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4, f32 arg5) {
    s32 arg1_c2 ;
    arg1_c2 = arg1;
    s32 temp_r4;
    s32 arg1_c = arg1_c2;
    f32 temp_s16;
    f32 temp_s17;
    f32 temp_s17_c;
    u8 *temp_r0;
    temp_s16 = arg4;
    temp_s17 = arg5;
    temp_s17_c = temp_s17;
    s32* p_data_005DD4501 = &data_005DD450;
    M2C_FIELD(arg0, s32 **, 0) = &(*p_data_005DD4501);
    M2C_FIELD(arg0, s32 *, 4) = arg1_c;
    M2C_FIELD(arg0, s32 *, 8) = arg2;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s8 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0x64;
    M2C_FIELD((arg0 + 0x14), s32 *, 4) = 0x1E;
    M2C_FIELD(arg0, f32 *, 0x1C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x20) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s8 *, 0x28) = 0;
    M2C_FIELD(arg0, s8 *, 0x29) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    temp_r0 = sub_main_0010018C(arg0 + 0x60 + 4, &sub_main_0014DBF0, 0x54, 6);
    M2C_FIELD(temp_r0, s32 *, 0x1F8) = 0;
    s32 arg3_t21 = arg3;
    M2C_FIELD(temp_r0, s32 *, 0x1FC) = arg3_t21;
    M2C_FIELD((temp_r0 + 0x1FC), s32 *, 4) = 0;
    temp_r4 = (s32) (temp_r0 - 0x64);
    M2C_FIELD(temp_r0, f32 *, 0x204) = temp_s16;
    M2C_FIELD(temp_r0, s32 *, 0x208) = 0;
    s32 temp_r4_t51 = temp_r4;
    s32 a_24 = temp_r4_t51;
    s32 temp_r4_in = temp_r4;
    sub_main_0035C800(a_24, arg1_c, arg2, 0, 0, temp_s17_c);
    return temp_r4_in;
}