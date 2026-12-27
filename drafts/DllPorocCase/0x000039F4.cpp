//! DllPorocCase:0x000039F4 sub_DllPorocCase_000039F4
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllPorocCase/Unk_DllPorocCase_vtable_000109FC.h"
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" u8 *sub_DllPorocCase_000001AC(u32 size, Unk_main_Heap* heap);
extern "C" s32 sub_DllPorocCase_0000043C(void);
extern "C" s32 sub_DllPorocCase_000004DC(Unk_DllPorocCase_vtable_000109FC *);
extern "C" s32 sub_DllPorocCase_0000050C(void);
extern "C" s32 sub_DllPorocCase_0000056C(...);
extern "C" Unk_DllPorocCase_vtable_000109FC_Poly *sub_DllPorocCase_000006A4(...);
extern "C" s32 sub_DllPorocCase_000006AC(...);
extern "C" s32 sub_DllPorocCase_000006B4(...);
extern "C" s32 sub_DllPorocCase_000006BC(...);








static __forceinline s32 Step1(Unk_DllPorocCase_vtable_000109FC *self, s32 &temp_r3, Unk_DllPorocCase_vtable_000109FC *self_in) {
    {
        s32 rc = sub_DllPorocCase_0000056C(sub_DllPorocCase_000004DC(self_in), 0);
        temp_r3 = rc;
    }
    s32 val = M2C_FIELD(self->m_7c, s32 *, 4);
    return val;
}
static __forceinline void Piece1(Unk_DllPorocCase_vtable_000109FC *self_self, s32 r_, s32 temp_r3_3, s32 val1) {
 const s32 & k = val1 ; const s32 &k_2 = 0x19;
sub_DllPorocCase_000006AC ( self_self -> m_d0 , r_ , 2 , temp_r3_3 , 0x38D , 3 , 0xE , k_2 , k , 0x3A , self_self ) ; 
}
extern "C" void sub_DllPorocCase_000039F4(Unk_DllPorocCase_vtable_000109FC *self) {
    Unk_DllPorocCase_vtable_000109FC * self_self = self;
    Unk_DllPorocCase_vtable_000109FC_Poly *var_r0;
    s32 temp_r3;
    { Unk_DllPorocCase_vtable_000109FC_Poly * rc = (Unk_DllPorocCase_vtable_000109FC_Poly *)(sub_DllPorocCase_000001AC(0x30U, M2C_FIELD(self_self->m_7c, Unk_main_Heap **, 4))); var_r0 = rc; }
    if (var_r0 != 0) {
        s32 r_ = sub_DllPorocCase_0000043C();
        s32 h0 = r_;
        var_r0 = sub_DllPorocCase_000006A4(var_r0, 0, sub_DllPorocCase_0000050C(), 3, -1);
        self_self->m_d0 = var_r0;
    } else {
        self_self->m_d0 = var_r0;
    }
    
    s32 val = Step1(self, temp_r3, self_self);
    sub_DllPorocCase_000006AC(self_self->m_d0, val, 0, temp_r3, 0x34A, 0xA, 0x15, 0x20, 0x36, 0x41, self_self);
    s32 temp_r3_2 = sub_DllPorocCase_0000056C(sub_DllPorocCase_000004DC(self_self), 0);
    void * v_7c = self_self->m_7c;
    sub_DllPorocCase_000006AC(self_self->m_d0, M2C_FIELD(v_7c, s32 *, 4), 1, temp_r3_2, 0x3A5, 0xB, 0x16, 0x21, 0x37, 0x42, self_self);
    sub_DllPorocCase_000006B4(self_self->m_d0, 0, 0x60003);
    sub_DllPorocCase_000006B4(self_self->m_d0, 1, 0x60003);
    sub_DllPorocCase_000006BC(self_self->m_d0, 0, 0x20, 0);
    sub_DllPorocCase_000006BC(self_self->m_d0, 1, 0x20, 0);
    s32 r_ = sub_DllPorocCase_0000056C(sub_DllPorocCase_000004DC(self_self), 0);
    s32 temp_r3_3 = r_;
    Piece1(self_self, r_, temp_r3_3, 0x2F);
    sub_DllPorocCase_000006B4(self_self->m_d0, 2, 0x60001);
}
