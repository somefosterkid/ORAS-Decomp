//! DllPorocCase:0x0000A9F8 sub_DllPorocCase_0000A9F8
// twin of 0x00354274 sub_main_00354274 (tools/g6/twinxfer.py, distance 0)
// fuzzy twin of DllPorocCase:0x0000A9F8 sub_DllPorocCase_0000A9F8 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x00354274 sub_DllPorocCase_0000A9F8 (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_00010ADC.h"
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


extern "C" s32 sub_DllPorocCase_00009208(Unk_DllPorocCase_vtable_00010ADC *, s32);
extern "C" s32 sub_DllPorocCase_000081FC(u8 *, s32, int);


extern s32 data_DllPorocCase_0000F000;

extern s32 data_DllPorocCase_0000F000;
extern s32 data_0057B450;
static __forceinline f32 Sel(u8 on) {
    f32 r = 1.0f;
    if (!on) r = 2.0f;
    return r;
}
static __forceinline void Set3(s32 *d, s32 a, s32 b, s32 c)
{
    d[0] = a;
    d[1] = b;
    d[2] = c;
}
extern "C" void sub_DllPorocCase_0000A9F8(Unk_DllPorocCase_vtable_00010ADC *arg0, s32 arg1, s32 arg2) {
    s32 arg2_c = arg2;
    M2C_FIELD(*M2C_FIELD(((u8 *)arg0), u8 ***, 0xC0), s32 (**)(u8 **, f32), 0xC)(M2C_FIELD(((u8 *)arg0), u8 ***, 0xC0), (f32) arg2_c);
    sub_DllPorocCase_000081FC(((u8 *)arg0), arg2_c, 1);
    f32 n = (f32) arg2_c;
    f32 k = Sel(arg0->m_b8);
    s32 temp_r0 = (*(s32 *)&arg0->m_98);
    if (temp_r0 >= 0xA) {
        if (temp_r0 < 0x32) {
            k *= 1.5f;
        } else if (temp_r0 >= 0x64) {
            k *= 3.0f;
        } else {
            k *= 2.0f;
        }
    }
    (*(s16 *)&arg0->m_e2) = (s16) (s32) (n * k);
    Set3((s32 *)&arg0->m_d0, ((s32 *)&data_DllPorocCase_0000F000)[9], ((s32 *)&data_DllPorocCase_0000F000)[10], 0);
    if (arg0->m_bc != 0) {
        sub_DllPorocCase_00009208(arg0->m_bc, 0);
    }
}