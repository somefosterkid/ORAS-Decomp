//@flags: fpregO2
//! 0x00542CFC sub_main_00542CFC
#include "types.h"
#include "main/Unk_main_00542B74.h"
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

extern "C" u32 __softfp sub_main_00579798(f32 x);

static __forceinline u64 Value4(u32 val_2_1_1) { u64 r = ( u64 ) ( ( val_2_1_1 & ~ 0x03C00000u ) << 3 ); return r; }
static __forceinline u64 Value2(u32 val_2_1) { u64 r = Value4(val_2_1); return r; }
static __forceinline u64 Value3(u32 val_1_in_1, u64 val_3, s32 num1, s32 num2) { return ( ( ( ( u64 ) val_1_in_1 ) >> num1 ) & num2 ) | val_3; }
static __forceinline u64 Value1(u32 val_1, u32 val_2) {
 u64 val = Value2(val_2);
u32 val_1_in = val_1;
return Value3(val_1_in, val, 2, 7); 
}
extern "C" u64 sub_main_00542CFC(s32 unused, Unk_main_00542B74_Obj *obj, u32 arg2, f32 arg_s0) {
    Unk_main_00542B74_Obj * obj_l = obj;
    u32 arg2_l = arg2;
    u64 v = sub_main_00579798(arg_s0 * 16777215.0f) & 0x00FFFFFFu;
    {
        Unk_main_00542B74_Model *q = obj_l->m_08.model;
        if ((((Unk_main_00542B74_Mat *) (obj_l->m_08.mat)) != 0) && (q != 0)) {
            u32 h0 = ((Unk_main_00542B74_Mat *) (obj_l->m_08.mat))->m_1C;
            Unk_main_00542B74_Entry *e = q->m_164[h0];
            {
                Unk_main_00542B74_Tex * *g_8 = &e->m_08;
                Unk_main_00542B74_Entry * e_in = e;
                Unk_main_00542B74_Tex * h3 = *g_8;
                u64 y = Value1(M2C_FIELD(e_in, u32 *, 0x1C), ((Unk_main_00542B74_Tex *) ((h3)))->m_2D4);
                u64 h2 = (u64)(((Unk_main_00542B74_Shader *) (((Unk_main_00542B74_Shader *) (e_in->m_2C))))->m_20 & 3);
                y &= ~0xE0000000ull;
                v |= y << 24;
                v |= (h2) << 54;
                v |= (u64)(((Unk_main_00542B74_Mat *) (obj_l->m_08.mat))->m_25 & 0xF) << 49;
            }
        }
    }
    v |= (u64)arg2_l << 56;
    return v;
}
