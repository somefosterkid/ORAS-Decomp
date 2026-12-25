//! DllUSPassage:0x00002550 sub_DllUSPassage_00002550
#include "types.h"
#include "MathTypes.h"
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


extern "C" s32 sub_DllUSPassage_00000264(...);
extern "C" s32 sub_DllUSPassage_0000026C(...);
extern "C" u8 *sub_DllUSPassage_00000324(...);
extern "C" s32 sub_DllUSPassage_0000032C(...);




static __forceinline void Prepare(u8 *work, s32 id) {
    if (M2C_FIELD(work, s32 *, 4) == id) {
        sub_DllUSPassage_00000324(work, M2C_FIELD(work, s32 *, 4));
    } else {
        sub_DllUSPassage_0000032C(work, id);
    }
}

static __forceinline bool Request(u8 *work, s32 id) {
    bool same = M2C_FIELD(work, s32 *, 4) == id;
    Prepare(work, id);
    return same;
}

extern "C" s32 sub_DllUSPassage_00002550(u8 *arg0) {
    s32 *temp_r5;
    s32 var_r0;
    s32 var_r6;
    u8 temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r0_4;

    temp_r0 = M2C_FIELD(arg0, u8 *, 0x44);
    switch (temp_r0) {                              /* irregular */
    case 2:
        var_r0 = 1;
        break;
    case 0:
        sub_DllUSPassage_00000264(M2C_FIELD(arg0, s32 *, 0x1C), 0x125, 0);
block_6:
        M2C_FIELD(arg0, u8 *, 0x44) = (u8) (M2C_FIELD(arg0, u8 *, 0x44) + 1);
        /* fallthrough */
    default:
block_7:
        var_r0 = 0;
        break;
    case 1:
        if (sub_DllUSPassage_0000026C(M2C_FIELD(arg0, s32 *, 0x1C)) != 0) {
            temp_r5 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), u8 **, 0x60), s32 **, 0x1C);
            var_r6 = Request((u8 *) (*temp_r5 + 0x1000 + 0x2EC), 0x18);
            temp_r0_3 = (u8 *) (*temp_r5 + 0x1000 + 0x2EC);
            temp_r0_4 = sub_DllUSPassage_00000324(temp_r0_3, M2C_FIELD(temp_r0_3, s32 *, 4));
            M2C_FIELD(arg0, u8 **, 0x20) = temp_r0_4;
            const int &k0 = 0;
            if (var_r6 != 0) {
                f32 x = M2C_FIELD(temp_r0_4, Vec2f *, 0).x;
                f32 y = M2C_FIELD(temp_r0_4, Vec2f *, 0).y;
                M2C_FIELD(arg0, Vec2f *, 0x34).x = x;
                M2C_FIELD(arg0, Vec2f *, 0x34).y = y;
                M2C_FIELD(temp_r0_4, Vec2f *, 0).x = x;
                M2C_FIELD(temp_r0_4, Vec2f *, 0).y = y;
            } else {
                M2C_FIELD(temp_r0_4, M2C_UNK32 *, 0) = k0;
                M2C_FIELD(temp_r0_4, M2C_UNK32 *, 4) = k0;
            }
            goto block_6;
        }
        goto block_7;
    }
    return var_r0;
}
