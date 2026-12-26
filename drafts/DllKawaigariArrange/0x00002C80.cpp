//@flags: fpregO2
//! DllKawaigariArrange:0x00002C80 sub_DllKawaigariArrange_00002C80
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_this_00000648.h"
#include "HeapNew.h"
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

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
#define MULT_HI(a, b) ((s32) (((s64) (s32) (a) * (s32) (b)) >> 32))
#define MULTU_HI(a, b) ((u32) (((u64) (u32) (a) * (u32) (b)) >> 32))
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) ((u32) __clz((u32) (x)))
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) M2C_ror((u32) (x), (u32) (shift))
#define ARM_RRX(x, carry) ((u32) (((u32) (x) >> 1) | ((u32) (carry) << 31)))
#define BSWAP32(x) ((u32) __rev((u32) (x)))
#define BSWAP16(x) ((s16) M2C_rev16((u32) (x)))
#define BSWAP16X2(x) M2C_rev16((u32) (x))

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


extern "C" s32 sub_DllKawaigariArrange_000001B8(void* a, u32 b, u32 c, u32 d);
extern "C" u8 *sub_DllKawaigariArrange_00000260(u32 size, Unk_main_Heap* heap);
extern "C" s32 sub_DllKawaigariArrange_00000398(u8 *, int, int, int);
extern "C" s32 sub_DllKawaigariArrange_000003A0(u8 *, int);
extern "C" s32 sub_DllKawaigariArrange_000003A8(u8 *);
extern "C" u8 *sub_DllKawaigariArrange_000003B0(...);




extern "C" s32 sub_DllKawaigariArrange_00002C80(Unk_DllKawaigariArrange_this_00000648 *self) {
    s32 sp20;
    s32 temp_r6_2;
    void *temp_r5;
    u8 *temp_r6;
    u8 *var_r0;
  Unk_DllKawaigariArrange_this_00000648 * self_l = self;
    Unk_DllKawaigariArrange_this_00000648 *self_l_s = self_l;
    u32 kept = 1U;
temp_r5 = self_l->m_34;
    
    temp_r6 = M2C_FIELD(temp_r5, u8 **, 0xC);
    sub_DllKawaigariArrange_00000398(M2C_FIELD(temp_r6, u8 **, 4), 0, 0x1B4, 0xF);
    sub_DllKawaigariArrange_00000398(M2C_FIELD(temp_r6, u8 **, 4), 0, 0x1B2, 0x10);
    sub_DllKawaigariArrange_000001B8(M2C_FIELD(temp_r6, u8 **, 4), 0U, 0x1A7U, kept);
    sub_DllKawaigariArrange_000001B8(M2C_FIELD(temp_r6, u8 **, 4), 0U, 0x197U, kept);
    var_r0 = sub_DllKawaigariArrange_00000260(0xCU, (Unk_main_Heap *) self_l->m_3C);
    if (var_r0 != 0) {
        s32 temp_r0;
        temp_r6_2 = sub_DllKawaigariArrange_000003A0(M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0xC), u8 **, 4), 1);
        temp_r0 = sub_DllKawaigariArrange_000003A8(M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0xC), u8 **, 4));
        u32 ahead = M2C_FIELD(&sp20, u32 *, 4);
        f32 ahead_2 = M2C_FIELD(&sp20, f32 *, 0);
        M2C_FIELD(&sp20, f32 *, 0) = (f32) M2C_FIELD(self_l, f32 *, 0x44);
        M2C_FIELD(&sp20, u32 *, 4) = (u32) (((Unk_DllKawaigariArrange_this_00000648 *) &M2C_FIELD(self_l, u8 *, 0x44)))->m_4;
        var_r0 = sub_DllKawaigariArrange_000003B0(var_r0, self_l->m_3C, self_l->m_40, self_l_s->m_8, M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0xC), s32 *, 0), temp_r0, temp_r6_2, 0, 1, 0x2D, -0x5A, 1, ahead_2, ahead);
    }
    M2C_FIELD(temp_r5, u8 **, 0x40) = var_r0;
    return 0x14;
}
