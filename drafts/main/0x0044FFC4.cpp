//! 0x0044FFC4 sub_main_0044FFC4
#include "types.h"
#include "Unk_MainState.h"
#include "main/Unk_main_0044F8A8.h"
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

extern "C" void sub_main_0044F8A8(u32 arg0, Unk_main_0044F8A8_Params *params, s32 arg2);

// shared tail (game 44fe5c): when the scene has no entry in use yet, report the slot to the callee
static inline void ReportEmpty(Unk_MainScene *scene, u32 obj, u16 id, f32 in_s0)
{
    Unk_main_0044F8A8_Params params;
    if (scene->m_08 != 0) {
        return;
    }
    params.m_0 = id;
    params.m_2 = 1;
    params.m_8 = 1.0f;
    params.m_C = 0.0f;
    params.m_10 = 1.0f;
    params.m_14 = 1.0f;
    params.m_18 = 0;
    params.m_4 = in_s0;
    sub_main_0044F8A8(obj, &params, -1);
}

static inline void Part_sub_main_0044FFC4(u32 param_1, u16 param_2, f32 in_s0, Unk_MainScene *scene) {
    s32 slot;
    u32 uVar;
    u32 param_1_in_2 = param_1;
    slot = 0;
    while (slot < 14) {
        u32 param_1_in = param_1;
        if (data_0058E014[slot] == param_1_in || data_0058E014[slot + 1] == param_1_in) {
            break;
        }
        slot += 2;
    }
    f32 in_s0_in = in_s0;
    if (!(slot >= 14)) {
        uVar = 1;
        if (scene->m_0c == param_1_in_2 || scene->m_0c == 0xffffffff) {
            uVar = 0;
        }
        if (uVar != 0 && scene->m_14 != param_1_in_2 && scene->m_14 != 0xffffffff) {
            return;
        }
        M2C_FIELD(scene, u32 *, 0xc + uVar * 8) = param_1_in_2;
        M2C_FIELD(scene, f32 *, 0x10 + uVar * 8) = in_s0_in;
        {
            u32 *g_4 = &M2C_FIELD(scene, u32 *, 4);
            (*g_4) = uVar;
        }
    }
    ReportEmpty(scene, param_1_in_2, param_2, in_s0);
    return;
}
extern "C" void sub_main_0044FFC4(u32 param_1, u16 param_2, f32 in_s0)
{
    Unk_MainScene *scene;
    u32 slot;
    u32 uVar;
    if (data_005F4F88.m_01 == 0) {
        return;
    }
    scene = data_005F4F88.m_10->m_18;
    Part_sub_main_0044FFC4(param_1, param_2, in_s0, scene);
}
