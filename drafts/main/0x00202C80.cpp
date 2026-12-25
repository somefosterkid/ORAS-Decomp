//@flags: O2
//! 0x00202C80 sub_main_00202C80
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


extern "C" u32 sub_main_00133D4C(void);
extern "C" u32 sub_main_00133E70(...);
extern "C" s32 sub_main_00146078(u32);
extern "C" s32 sub_main_00203074(int);
extern "C" s32 sub_main_002FF220(...);





extern s32 data_005A3B58;
extern u8 data_00617258;
extern s32 data_0062ABC0;

extern "C" u32 sub_main_00202C80(void) {
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 temp_r0_4;

    if (data_00617258 != 0) {
        return 0xD8208FF9U;
    }
    temp_r0_2 = sub_main_00133D4C();
    if (((temp_r0_2 << 0x16) != 0xFE400000) && (temp_r0_3 = temp_r0_2 >> 0x1F, (temp_r0_3 != 0))) {
        sub_main_00146078(temp_r0_3);
    }
    temp_r0 = sub_main_00133E70(&data_0062ABC0, &data_005A3B58, sub_main_002FF220(&data_005A3B58), 1);
    if (temp_r0 & 0x80000000 & 0x80000000) {
        if (temp_r0 == 0xD0401834) {
            return 0xC8A08FF9U;
        }
        temp_r0_4 = temp_r0 >> 0x1F;
        if (temp_r0_4 != 0) {
            sub_main_00146078(temp_r0_4);
        }
        { sub_main_00203074(0x070101C8); data_00617258 = 1; return temp_r0; }
    }
    sub_main_00203074(0x070101C8);
    data_00617258 = 1;
    return temp_r0;
}
