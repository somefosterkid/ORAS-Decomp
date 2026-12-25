//! DllBattleMatch:0x000039BC sub_DllBattleMatch_000039BC
// fuzzy twin of DllBattleMatch:0x00004758 sub_DllBattleMatch_00004758 (tools/g6/fuzzytwin.py, similarity 1.000)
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


extern "C" s32 _ZN23Unk_DllBattleMatch_Base7CleanupEv(...);
extern "C" s32 _ZN23Unk_DllBattleMatch_BaseD1Ev(...);
extern "C" s32 _ZdlPv(...);



extern s32 data_DllBattleMatch_0001F080;

extern "C" void sub_DllBattleMatch_000039BC(u8 *arg0) {
    u8* arg0_c14 = arg0;
    u8 **temp_r1;

    temp_r1 = M2C_FIELD(arg0_c14, u8 ***, 0x84);
    s32* p_data_DllBattleMatch_0001F16438 = &data_DllBattleMatch_0001F080;
    s32* p_data_DllBattleMatch_0001F1645 = &(*p_data_DllBattleMatch_0001F16438);
    M2C_FIELD(arg0_c14, s32 **, 0) = &(*p_data_DllBattleMatch_0001F1645);
    if (temp_r1 != 0) {
        M2C_FIELD(*temp_r1, s32 (**)(u8 **), 4)(temp_r1);
        M2C_FIELD(arg0_c14, u8 ***, 0x84) = 0;
    }
    _ZN23Unk_DllBattleMatch_Base7CleanupEv(arg0_c14);
    _ZN23Unk_DllBattleMatch_BaseD1Ev(arg0_c14);
    _ZdlPv(arg0_c14);
}