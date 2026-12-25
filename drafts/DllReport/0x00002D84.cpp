//@flags: O1
//! DllReport:0x00002D84 sub_DllReport_00002D84
#include "types.h"
#include "Unk_Rec12_DllReport_000004D8.h"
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


extern "C" s32 sub_DllReport_000004D8(...);
extern "C" s32 sub_DllReport_000004E0(...);
extern "C" s32 sub_DllReport_000004F0(...);
extern "C" s32 sub_DllReport_00000640(...);
extern "C" s32 sub_DllReport_00000648(...);
extern "C" s32 sub_DllReport_00000650(...);
extern "C" s32 sub_DllReport_00000658(...);
extern "C" s32 sub_DllReport_00000660(...);
extern "C" s32 sub_DllReport_00000728(...);
extern "C" s32 sub_DllReport_00000730(...);
extern "C" s32 sub_DllReport_00001A64(...);











extern s32 data_DllReport_00004034;

extern "C" void sub_DllReport_00002D84(u8 *arg0) {
    Unk_Rec12_DllReport_000004D8 rec_10;
    s32 temp_r0;
    s32 temp_r6;
    s32 temp_r6_c;
    s32 temp_r7;
    s32 temp_r8;
    s32 temp_sb;
    u8 **temp_r5;
    u8 **temp_r5_c2;
    u8 **temp_r5_c;
    u8 *temp_r4;

    temp_r4 = M2C_FIELD(arg0, u8 **, 0x20);
    temp_r5 = M2C_FIELD(temp_r4, u8 ***, 0x38);
    temp_r5_c2 = temp_r5;
    temp_r5_c = temp_r5_c2;
    if (temp_r5_c != 0) {
        sub_DllReport_000004D8((s32 *)&rec_10);
        sub_DllReport_000004E0((s32 *)&rec_10);
        temp_r7 = sub_DllReport_00000640((s32 *)&rec_10);
        temp_r6 = sub_DllReport_00000648((s32 *)&rec_10);
        temp_r6_c = temp_r6;
        temp_sb = sub_DllReport_00000650((s32 *)&rec_10);
        temp_r8 = sub_DllReport_00000658((s32 *)&rec_10);
        sub_DllReport_00001A64(temp_r5_c, sub_DllReport_00000660((s32 *)&rec_10), temp_r8, temp_sb, temp_r6_c, temp_r7, &data_DllReport_00004034);
        sub_DllReport_000004F0((s32 *)&rec_10);
        M2C_FIELD(*M2C_FIELD(temp_r4, u8 ***, 0x38), s32 (**)(...), 0x24)(M2C_FIELD(temp_r4, u8 ***, 0x38));
        if (M2C_FIELD(temp_r4, s32 *, 0x3C) != 0) {
            sub_DllReport_00000728(M2C_FIELD(temp_r4, s32 *, 0x3C));
        }
        if (M2C_FIELD(temp_r4, u8 *, 0x71) != 0) {
            temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x40);
            if (temp_r0 != 0) {
                sub_DllReport_00000730(temp_r0, 1);
            }
        }
    }
}
