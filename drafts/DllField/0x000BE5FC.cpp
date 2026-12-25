//@flags: fpregO2
//! DllField:0x000BE5FC sub_DllField_000BE5FC
#include "types.h"
#include "InlineCopy.h"
#include "DllField/Unk_DllField_vtable_0010AE44.h"
#include "DllField/Unk_FieldBase_00070CA8.h"
#include "DllField/Unk_000C3168.h"
#include "Unk_Rec16_DllField_00000768.h"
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

typedef void (*Unk_DllField_PolyVf0)(Unk_000C3168_Vec4 *out, Unk_DllField_vtable_0010AE44_Poly *self);

extern "C" u32 sub_DllField_000005C8(u32 handle);
extern "C" s32 sub_DllField_000005E8(s32 handle, Unk_000C3168_Vec4 *v);
extern "C" bool sub_DllField_00000768(u32 handle, Unk_Rec16_DllField_00000768 *rec);
extern "C" void sub_DllField_000052A8(Unk_000C3168_Vec4 *out, Unk_DllField_vtable_0010AE44_Poly *poly);
extern "C" u32 sub_DllField_000054B0(s32 key);
extern "C" void sub_DllField_000BE4F4(Unk_DllField_vtable_0010AE44 *self);

extern "C" __softfp Unk_DllField_vtable_0010AE44 *sub_DllField_000BE5FC(Unk_DllField_vtable_0010AE44 *self, Unk_000C3168_Src *arg1, s32 arg2, s32 arg3, f32 arg4_x, f32 arg4_y, f32 arg4_z, f32 arg4_w, void *arg8, s32 arg9) {
    Unk_Rec16_DllField_00000768 sp8;
    Unk_000C3168_Vec4 sp18;
    Unk_000C3168_Vec4 sp28;
    Unk_DllField_vtable_0010AE44_Poly *poly;
    u32 temp_r0;
    u32 handle;
    bool ok;

    sub_DllField_00070CA8((Unk_FieldBase_00070CA8 *) self, arg1, arg2, arg3, arg8);
    temp_r0 = self->m_10[2];
    self->m_44 = M2C_FIELD((M2C_FIELD(temp_r0, s32 **, 0x1C)), Unk_DllField_vtable_0010AE44_Poly **, 0x19C);
    self->m_54 = arg4_x;
    self->m_74 = arg4_y;
    self->m_5c = arg4_z;
    self->m_60 = arg4_w;
    self->m_58 = (M2C_FIELD(temp_r0, u32 *, 0x38));
    self->m_ae = (u8) arg9;
    self->m_78 = M2C_FIELD((M2C_FIELD(temp_r0, s32 **, 0x1C)), u32 *, 0x24);
    self->m_80 = 0;
    self->m_ad = 0;
    handle = sub_DllField_000005C8((M2C_FIELD(temp_r0, u32 *, 0x38)));
    poly = self->m_44;
    M2C_FIELD(M2C_FIELD(poly, u8 **, 0), Unk_DllField_PolyVf0 *, 0)(&sp18, poly);
    CopyBlockTo<u32, 4>((u32 *) &sp28, (const u32 *) &sp8);
    ok = sub_DllField_00000768(handle, &sp8);
    self->m_ac = ok;
    poly = self->m_44;
    if (ok) {
        sub_DllField_000052A8(&sp28, poly);
        sp18 = sp28;
        self->m_70 = sub_DllField_000005E8(self->m_58, &sp18);
    } else {
        M2C_FIELD(M2C_FIELD(poly, u8 **, 0), Unk_DllField_PolyVf0 *, 0)(&sp28, poly);
        sp18 = sp28;
        self->m_70 = sub_DllField_000005E8(self->m_58, &sp18);
    }
    self->m_90 = sub_DllField_000054B0(*M2C_FIELD(self->m_10[2], s32 **, 0x1C) + 0x12000 + 0x9A0);
    sub_DllField_000BE4F4(self);
    self->m_50 = 1;
    return self;
}
