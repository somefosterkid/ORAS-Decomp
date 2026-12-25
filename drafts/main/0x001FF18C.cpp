//@flags: O2
//! 0x001FF18C sub_main_001FF18C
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


extern "C" s32 sub_main_00160294(...);
extern "C" s32 sub_main_0016035C(...);
extern "C" s32 sub_main_001FCF6C(int);
extern "C" s32 sub_main_001FDF2C(u8 *, int);
extern "C" s32 sub_main_00200A8C(s32);





extern s32 data_0066E208;

//! 0x001FF18C sub_main_001FF18C
extern "C" s32 sub_main_001FF18C(u8 *arg0) {
    u8 k65 = 0x616EAD;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    if (M2C_FIELD((u8 *)0x616EAD, u8 *, 0) != 0) {
        u8 * arg0_t25 = arg0;
        u8* a_60 = arg0_t25;
        u8 * a_60_t39 = a_60;
        sub_main_001FDF2C(a_60_t39, 0);
    }
    s32* p_data_0066E20889 = &data_0066E208;
    s32* p_data_0066E20824 = &(*p_data_0066E20889);
    
    s32 * p_data_0066E20824_t18 = p_data_0066E20824;
    
    s32* p_data_0066E2085 = &(*(&(*p_data_0066E20824_t18)));
    sub_main_00160294(&(*p_data_0066E2085));
    if (M2C_FIELD((u8 *)0x616EAD, s8 *, 3) != 0) {
        sub_main_00200A8C(M2C_FIELD(arg0, s32 *, 0x3A8));
        int k24 = 0x616EAD;
        M2C_FIELD((u8 *)k24, s8 *, 3) = 0U;
    }
    sub_main_0016035C(&(*p_data_0066E2085));
    sub_main_00160294(&(*p_data_0066E2085));
    if (M2C_FIELD((u8 *)0x616EAD, s8 *, 4) != 0) {
        sub_main_00200A8C(M2C_FIELD(arg0, s32 *, 0x558));
        
        u32 k5 = 0x616EAD;
        
        M2C_FIELD((u8 *)k5, s8 *, 4) = 0U;
    }
    sub_main_0016035C(&(*p_data_0066E2085));
    if (M2C_FIELD((u8 *)0x616EAD, s8 *, 1) != 0) {
        sub_main_001FCF6C(0);
        M2C_FIELD((u8 *)(int)k65, s8 *, 1) = 0U;
    }
    if (M2C_FIELD(arg0, s8 *, 8) != 0) {
        M2C_FIELD(arg0, s8 *, 8) = 0U;
    }
    return 0;
}
