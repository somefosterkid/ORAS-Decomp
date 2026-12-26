//@flags: fpreg
//! DllHologramMail:0x00004C58 sub_DllHologramMail_00004C58
#include "types.h"
#include "HeapNew.h"
#include "proto/sub_DllHologramMail_000001A8.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000EF70.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000EF98.h"
#include "main/sub_main_00139C5C.h"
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

extern "C" {
u8 *sub_DllHologramMail_00000738(void *set, s32 idx);
void sub_DllHologramMail_000001F0(u32 a, u32 b, u32 c);
void *sub_DllHologramMail_00000740(void *obj, Unk_main_Heap *heap, u32 size, s32 a3);
}
extern s32 data_DllHologramMail_0000EF98;

static __forceinline Unk_main_Heap *OwnerHeap(Unk_DllHologramMail_vtable_0000EF70 *self) {
    return static_cast<Unk_main_Heap *>(static_cast<Unk_main_Heap *>(self->m_8)->m_4);
}

static __forceinline bool Ask1(Unk_DllHologramMail_vtable_0000EF98 *thr) {
    if (thr == 0) {
        return true;
    }
    return false;
}

static __forceinline void Step1(Unk_DllHologramMail_vtable_0000EF70 *self, u8 *res) {
    Unk_DllHologramMail_vtable_0000EF98 *thr = static_cast<Unk_DllHologramMail_vtable_0000EF98 *>( sub_DllHologramMail_000001A8(sizeof(Unk_DllHologramMail_vtable_0000EF98), OwnerHeap(self)));
    if (!Ask1(thr)) {
        f32 x = M2C_FIELD(self, f32 *, 0x2c);
        thr = static_cast<Unk_DllHologramMail_vtable_0000EF98 *>( sub_DllHologramMail_00000740(thr, OwnerHeap(self), 0x1000, 0));
        M2C_FIELD(thr, s32 **, 0) = &data_DllHologramMail_0000EF98;
        M2C_FIELD(thr, f32 *, 0x28) = x;
        thr->m_4c = 0;
    }
    self->m_34 = reinterpret_cast<Unk_DllHologramMail_vtable_0000EF70_Poly *>(thr);
    f32 fx = M2C_FIELD(res, f32 *, 0x48);
    f32 fy = M2C_FIELD(res, f32 *, 0x4c);
    f32 v0 = M2C_FIELD(self, f32 *, 0x1c);
    f32 v1 = M2C_FIELD(self, f32 *, 0x20);
    f32 v2 = M2C_FIELD(self, f32 *, 0x24);
    f32 v3 = M2C_FIELD(self, f32 *, 0x28);
    thr->m_3c = (u32)fx;
    thr->m_40 = (u32)fy;
    M2C_FIELD(thr, f32 *, 0x2c) = v0;
    M2C_FIELD(thr, f32 *, 0x30) = v1;
    {
        f32 *at = &M2C_FIELD(thr, f32 *, 0x34);
        *at = v2;
    }
    M2C_FIELD(thr, f32 *, 0x38) = v3;
    thr->m_44 = 6;
    thr->m_48 = 0;
    sub_main_00139C5C(reinterpret_cast<Unk_main_vtable_005DE48C *>(self->m_34), 0x1f);
}
extern "C" void sub_DllHologramMail_00004C58(Unk_DllHologramMail_vtable_0000EF70 *self)
{
    Unk_DllHologramMail_vtable_0000EF70 * self_self = self;
    if (self_self->m_24 != 0 && self_self->m_28 != 0) {
        u8 *res = sub_DllHologramMail_00000738(self_self->m_44[0], 0);
        if (self_self->m_34 != 0) {
            sub_DllHologramMail_000001F0(0, 0, 0);
        }
        Step1(self, res);
        self_self->m_38 = 1;
    }
}
