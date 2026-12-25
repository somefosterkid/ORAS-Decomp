//! DllTrialDownload:0x00002FC8 sub_DllTrialDownload_00002FC8
// fuzzy twin of DllBattleHouseConnect:0x0000107C sub_DllBattleHouseConnect_0000107C (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of DllEshop:0x00001CFC sub_DllEshop_00001CFC (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of DllBattleHouseConnect:0x0000107C sub_DllTrialDownload_00002FC8 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of DllEshop:0x00001CFC sub_DllTrialDownload_00002FC8 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of DllBattleHouseConnect:0x0000107C sub_DllTrialDownload_00002FC8 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of DllEshop:0x00001CFC sub_DllTrialDownload_00002FC8 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of DllBattleHouseConnect:0x0000107C sub_DllTrialDownload_00002FC8 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of DllEshop:0x00001CFC sub_DllTrialDownload_00002FC8 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of DllBattleHouseConnect:0x0000107C sub_DllTrialDownload_00002FC8 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of DllPhotoViewer:0x00000FF8 sub_DllPhotoViewer_00000FF8 (tools/g6/fuzzytwin.py, similarity 1.000)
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


extern "C" s32 sub_DllTrialDownload_000003D8(u8 *);
extern "C" s32 sub_DllTrialDownload_00000180(void);


extern s32 data_DllPhotoViewer_00008560;
extern s32 data_DllTrialDownload_00008650;

extern "C" u8 *sub_DllTrialDownload_00002FC8(s32 unused, u8 *arg0) {
    u8 *temp_r4;

    M2C_FIELD(arg0, s32 **, 0) = &data_DllPhotoViewer_00008560;
    M2C_FIELD(arg0, u8 **, 0x20) = (u8 *) (&data_DllPhotoViewer_00008560 + 0x44);
    M2C_FIELD((arg0 + 0x20), u8 **, 4) = (u8 *) (&data_DllPhotoViewer_00008560 + 0x68);
    temp_r4 = (u8 *) (sub_DllTrialDownload_000003D8(arg0 + 0x28) - 0x28);
    M2C_FIELD(temp_r4, s32 **, 0) = &data_DllTrialDownload_00008650;
    if (M2C_FIELD(temp_r4, s32 *, 0x14) != 0) {
        sub_DllTrialDownload_00000180();
        M2C_FIELD(temp_r4, s32 *, 0x14) = 0;
    }
    return temp_r4;
}