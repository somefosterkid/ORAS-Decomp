//@flags: O2
//! 0x004400BC sub_main_004400BC
#include "types.h"
#include "main/Unk_sub_main_004400BC_Chain.h"
#include "main/Unk_main_struct_00430700.h"
#include "main/sub_main_0014E380.h"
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

extern "C" u32 sub_main_0012FF58(Unk_sub_0012FF58_Arg0 *arg0);
extern "C" u32 sub_main_00430700(const Unk_main_struct_00430700 *list, const Unk_main_struct_00430700_Id *id, u32 mask, s32 skip);
extern "C" s32 sub_main_0012D264(u8 *arg0, u32 *arg1, u32 arg2, s32 arg3);
extern "C" Unk_sub_main_004400BC_Glob *data_0062F808;

static __forceinline u64 Pair64(u32 lo, u32 hi)
{
    return ((u64)hi << 32) | lo;
}

static __forceinline bool Same(const Unk_main_struct_00430700_Id &id, u64 b, u8 a)
{
    if (a == id.m_0 && a != 0) return true;
    if (b == id.m_8 && b != 0) return true;
    return false;
}
extern "C" void sub_main_004400BC(u8 *param_1, u32 *param_2)
{
    u8 *view = (u8 *)sub_main_0014E380();
    Unk_sub_main_004400BC_Root *root = M2C_FIELD(view, Unk_sub_main_004400BC_Root **, 0x1c);
    if (sub_main_0012FF58(&root->m_0->m_14f68) == 0) {
        return;
    }
    const int kHeldC70539 = 0xC70539;
    if ((param_2[0] & 0xffffff) != kHeldC70539) {
        return;
    }
    Unk_main_struct_00430700_Id id;
    u32 lo = param_2[0x12];
    u32 first = param_2[0x11];
    u32 *param_2_in1 = param_2;
    f32 hi = *(f32 *)&param_2_in1[0x13];
    id.m_0 = first;
    *(u32 *)&id.m_8 = lo;
    ((f32 *)&id.m_8)[1] = hi;
    Unk_sub_main_004400BC_Glob *g = data_0062F808;
    {
        u32 *g_44 = &g->m_44;
        Unk_sub_main_004400BC_Glob * arg4_2 = g;
        if (Same(id, arg4_2->m_48, (*g_44))) {
            return;
        }
        const Unk_main_struct_00430700 *list = M2C_FIELD(param_1, const Unk_main_struct_00430700 **, 0x1c);
        u32 uVar2 = sub_main_00430700(list, &id, 1, 1);
        /* game: sub r0,r5,#4 (this-adjust to the owning base) */
        sub_main_0012D264(param_1, param_2_in1, uVar2, 1);
    }
}
