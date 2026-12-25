//! DllField:0x000BC6E4 sub_DllField_000BC6E4
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010ADEC.h"
#include "Unk_FieldUnit_0016BD7C.h"
#include "DllField/Unk_DllField_Work_000BC6E4.h"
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

extern "C" __softfp void sub_DllField_00070CA8(Unk_DllField_vtable_0010ADEC *self, u8 *arg1, s32 arg2, s32 arg3, f32 value);
extern "C" Unk_FieldUnit_0016BD7C *sub_DllField_000005E8(Unk_FieldUnitSet_00441A7C *set, const Unk_Key16_0016BD7C &key);
extern "C" Unk_Key16_0016BD7C sub_DllField_00005270(Unk_DllField_KeySource_000BC6E4 *source);
extern "C" u32 sub_DllField_000054B0(u8 *obj);
extern "C" bool sub_DllField_000BC534(Unk_DllField_vtable_0010ADEC *self);

static __forceinline Unk_FieldUnit_0016BD7C *Find(Unk_FieldUnitSet_00441A7C *const &set, Unk_Key16_0016BD7C key) {
    return sub_DllField_000005E8(set, key);
}

extern "C" __softfp Unk_DllField_vtable_0010ADEC *sub_DllField_000BC6E4(Unk_DllField_vtable_0010ADEC *self, u8 *arg1, s32 arg2, s32 arg3, f32 x, f32 y, f32 z, f32 w, f32 value, s32 flag) {
    sub_DllField_00070CA8(self, arg1, arg2, arg3, value);
    Unk_DllField_Work_000BC6E4 *work = M2C_FIELD(self, Unk_DllField_Work_000BC6E4 **, 0x18);
    f32 v;
    v = M2C_FIELD(work->m_1C, f32 *, 0x1a0);
    M2C_FIELD(self, f32 *, 0x48) = v;
    M2C_FIELD(self, f32 *, 0x54) = y;
    M2C_FIELD(self, f32 *, 0x5C) = z;
    M2C_FIELD(self, f32 *, 0x60) = w;
    M2C_FIELD(self, Unk_FieldUnitSet_00441A7C **, 0x58) = work->m_38;
    self->m_200.m_254 = flag;
    Unk_FieldUnit_0016BD7C *unit = sub_DllField_000005C8(M2C_FIELD(self, Unk_FieldUnitSet_00441A7C **, 0x58));
    self->m_200.m_250 = Unk_FieldUnit_HasKey(unit, static_cast<Unk_DllField_KeySource_000BC6E4 *>(self->m_48)->vf0());
    if (self->m_200.m_250) {
        self->m_6c = Find(M2C_FIELD(self, Unk_FieldUnitSet_00441A7C **, 0x58), sub_DllField_00005270(static_cast<Unk_DllField_KeySource_000BC6E4 *>(self->m_48)));
        self->m_200.m_218 = 1;
    } else {
        self->m_6c = Find(M2C_FIELD(self, Unk_FieldUnitSet_00441A7C **, 0x58), static_cast<Unk_DllField_KeySource_000BC6E4 *>(self->m_48)->vf0());
    }
    self->m_200.m_23c = sub_DllField_000054B0(M2C_FIELD(self, Unk_DllField_Work_000BC6E4 **, 0x18)->m_1C->m_0->m_129A0);
    sub_DllField_000BC534(self);
    self->m_50 = 1;
    self->m_200.m_21c = x;
    return self;
}
