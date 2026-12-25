//! DllDendouPC:0x000011AC sub_DllDendouPC_000011AC
#include "types.h"
#include "DllDendouPC/sub_DllDendouPC_00000198.h"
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

extern "C" s32 sub_DllDendouPC_000001A0(void *a0, s32 a1, s32 a2, s32 a3);
extern "C" s32 sub_DllDendouPC_000002D8(void *a0, s32 a1, s32 a2);

extern "C" s32 sub_DllDendouPC_000011AC(u8 *arg0) {
    u8 **temp_r5;
    u8 *temp_r4;
    u8 *temp_r4_2;
    { u8 ** rc = M2C_FIELD(arg0, u8 ***, 0x28); temp_r5 = rc; }
    sub_DllDendouPC_00000198(M2C_FIELD(*temp_r5, void **, 4), 1, 0x43, 0);
    if ((s32) M2C_FIELD(arg0, s16 *, 0x14) > 1) {
        temp_r4 = *temp_r5;
        const s32 &k_4 = 1;
        bool k_2 = true;
        sub_DllDendouPC_00000198(M2C_FIELD(temp_r4, void **, 4), k_2, 0x1B, k_4);
        sub_DllDendouPC_000001A0(M2C_FIELD(temp_r4, void **, 4), 1, 0x1B, k_4);
        const s32 &k_5 = 1;
        const s32 &k_10 = 1;
        sub_DllDendouPC_00000198(M2C_FIELD(temp_r4, void **, 4), 1, 0x1D, k_10);
        const s32 &k_6 = 1;
        const s32 &k_11 = 0x1D;
        const s32 &k_13 = 0x1D;
        const s32 &k_15 = 1;
        sub_DllDendouPC_000001A0(M2C_FIELD(temp_r4, void **, 4), 1, 0x1D, k_15);
        const s32 &k_7 = 1;
        const s32 &k_9 = 0x42;
        const s32 &k_14 = 1;
        sub_DllDendouPC_00000198(M2C_FIELD(temp_r4, void **, 4), 1, 0x42, k_14);
    }
    temp_r4_2 = *temp_r5;
    u8 * temp_r4_2_l = temp_r4_2;
    sub_DllDendouPC_00000198(M2C_FIELD(temp_r4_2_l, void **, 4), 1, 0x41, 1);
    sub_DllDendouPC_00000198(M2C_FIELD(temp_r4_2_l, void **, 4), 1, 0x40, 0);
    const s32 &k_8 = 0;
    sub_DllDendouPC_000002D8(M2C_FIELD(temp_r4_2_l, void **, 0x90), k_8, 1);
    return 3;
}
