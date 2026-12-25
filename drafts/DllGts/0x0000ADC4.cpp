//! DllGts:0x0000ADC4 sub_DllGts_0000ADC4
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


extern "C" s32 sub_DllGts_00000874(u8 **);
extern "C" s32 sub_DllGts_0000087C(u8 **);
extern "C" s32 sub_DllGts_00000884(u8 **);
extern "C" s32 sub_DllGts_0000088C(u8 **);
extern "C" s32 sub_DllGts_00000894(u8 *);
extern "C" s32 sub_DllGts_0000089C(u8 *);
extern "C" s32 sub_DllGts_000008A4(u8 *);
extern "C" s32 sub_DllGts_0000099C(u8 **);
extern "C" s32 sub_DllGts_000009A4(u8 **);
extern "C" s32 sub_DllGts_000009AC(u8 **);
extern "C" s32 sub_DllGts_000009B4(u8 **);
extern "C" s32 sub_DllGts_000009BC(u8 **);












extern s32 data_DllGts_000205B4;

//! DllGts:0x0000ADC4 sub_DllGts_0000ADC4
extern "C" void sub_DllGts_0000ADC4(u8 *arg0) {
    u8 **temp_r0;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 **temp_r5;

    temp_r0 = M2C_FIELD(arg0, u8 ***, 0x734);
    s32* p_data_DllGts_000204845 = &data_DllGts_000205B4;
    M2C_FIELD(arg0, s32 **, 0) = &(*p_data_DllGts_000204845);
    M2C_FIELD(arg0, u8 **, 0x74) = (u8 *) (&(*p_data_DllGts_000204845) + 0x4C);
    if (temp_r0 != 0) {
        M2C_FIELD(*temp_r0, s32 (**)(...), 4)(temp_r0);
    }
    temp_r5 = M2C_FIELD(arg0, u8 ***, 0x164);
    sub_DllGts_0000099C(temp_r5);
    sub_DllGts_000009A4(temp_r5);
    if (temp_r5 != 0) {
        M2C_FIELD(*temp_r5, s32 (**)(u8 **), 4)(temp_r5);
    }
    sub_DllGts_000009AC(M2C_FIELD(arg0, u8 ***, 0xA4));
    sub_DllGts_000009B4(M2C_FIELD(arg0, u8 ***, 0xA4));
    sub_DllGts_000009BC(M2C_FIELD(arg0, u8 ***, 0xA4));
    temp_r0_2 = M2C_FIELD(arg0, u8 ***, 0xA4);
    if (temp_r0_2 != 0) {
        M2C_FIELD(*temp_r0_2, s32 (**)(...), 4)(temp_r0_2);
    }
    temp_r0_3 = M2C_FIELD(arg0, u8 ***, 0xA8);
    if (temp_r0_3 != 0) {
        M2C_FIELD(*temp_r0_3, s32 (**)(...), 0x18)(temp_r0_3);
    }
    sub_DllGts_00000874(M2C_FIELD(arg0, u8 ***, 0xA0));
    sub_DllGts_0000087C(M2C_FIELD(arg0, u8 ***, 0xA0));
    sub_DllGts_00000884(M2C_FIELD(arg0, u8 ***, 0xA0));
    sub_DllGts_0000088C(M2C_FIELD(arg0, u8 ***, 0xA0));
    temp_r0_4 = M2C_FIELD(arg0, u8 ***, 0xA0);
    if (temp_r0_4 != 0) {
        M2C_FIELD(*temp_r0_4, s32 (**)(...), 4)(temp_r0_4);
    }
    sub_DllGts_00000894(arg0);
    sub_DllGts_0000089C(arg0);
    sub_DllGts_000008A4(arg0);
}
