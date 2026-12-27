//! DllReport:0x00001350 sub_DllReport_00001350
#include "types.h"
#include "DllReport/Unk_DllReport_flow_00001350_A0.h"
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


extern "C" s32 sub_DllReport_00000308(...);
extern "C" s32 sub_DllReport_00000310(...);
extern "C" s32 sub_DllReport_00000318(...);
extern "C" s32 sub_DllReport_00001B58(...);




//! DllReport:0x00001350 sub_DllReport_00001350
extern "C" s32 sub_DllReport_00001350(Unk_DllReport_flow_00001350_A0 *arg0, u32 arg1, u32 arg2, u32 arg3) {
    s32 *ptr0;
    if (arg0->m_74 != 0) {
        sub_DllReport_00000308(arg0->m_18);
        ptr0 = M2C_FIELD(((u8 *)arg0), s32 **, 8);
        sub_DllReport_00000310(arg0->m_18, *ptr0 + 0xEB0);
        sub_DllReport_00000318(M2C_FIELD(((u8 *)arg0), s32 **, 8), M2C_FIELD((((u8 *)arg0) + 8), s32 *, 0x54));
        return 0xF;
    }
    if ((arg0->m_73 != 0) && (sub_DllReport_00001B58(((u8 *)arg0), arg1, arg2, arg3) != 0)) {
        s32 h0 = 0xD;
        u8 * h1 = &arg0->m_44;
        u8 * arg0_t84 ;
        arg0_t84 = ((u8 *)arg0);
        (*(s8 *)h1) = 0;
        u8* a_94 = arg0_t84;
        M2C_FIELD(a_94, s32 *, 0x50) = h0;
        u32* p_a424 = &arg0->m_a4;
        (*(s32 *)&(*p_a424)) = 0x1E;
        (*(s8 *)&arg0->m_a0) = 0;
        (*(s32 *)&arg0->m_a4) = 0x1E;
        return 5;
    }
    return 0xC;
}
