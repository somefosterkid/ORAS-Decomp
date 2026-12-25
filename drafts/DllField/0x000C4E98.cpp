//@flags: O2
//! DllField:0x000C4E98 sub_DllField_000C4E98
#include "types.h"
#include "MathTypes.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllField/FieldNetReq.h"
#include "DllField/Unk_DllField_vtable_0010AFE8.h"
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


extern "C" s32 sub_DllField_00003A70(int);
extern "C" s32 sub_DllField_00003A78(int);
extern "C" s32 sub_DllField_00005660(M2C_UNK32 *, s32);
extern "C" void sub_DllField_0006F3E4(FieldNetOwnerB *, s32);
extern "C" __softfp s32 sub_DllField_00070CA8(Unk_DllField_vtable_0010AFE8 *, s32, s32, s32, f32);




//! DllField:0x000C4E98 sub_DllField_000C4E98
extern "C" __softfp Unk_DllField_vtable_0010AFE8 *sub_DllField_000C4E98(Unk_DllField_vtable_0010AFE8 *self, s32 arg1, s32 arg2, s32 arg3, f32 arg4, nw::lyt::Vec2 arg5, u8 *arg7, nw::lyt::Vec2 arg8, f32 argA) {
    u32 temp_r1;
    sub_DllField_00070CA8(self, arg1, arg2, arg3, argA);
    M2C_FIELD(&self->m_3c, f32 *, 0) = M2C_FIELD(M2C_FIELD(self->m_10[2], u8 **, 0x1C), f32 *, 0x194);
    if (sub_DllField_00003A70(1) == 0) {
        sub_DllField_00003A78(1);
    }
    {
        Vec4 *at_1 = &M2C_FIELD(self, Vec4 *, 0x78);
        *at_1 = M2C_FIELD(arg7, Vec4 *, 0x0);
    }
    M2C_FIELD(self, f32 *, 0x54) = arg4;
    M2C_FIELD(self, f32 *, 0x58) = arg5.y;
    M2C_FIELD(self, f32 *, 0x68) = arg8.x;
    M2C_FIELD(self, f32 *, 0x6C) = arg8.y;
    M2C_FIELD(self, f32 *, 0x70) = arg5.x;
    {
        M2C_UNK32 sp0[2];
        (*((u8 *) (&self->m_50))) = 0;
        temp_r1 = self->m_10[2];
        self->m_64 = M2C_FIELD(temp_r1, u8 **, 0x38);
        M2C_FIELD(self, s32 *, 0xC8) = 0;
        M2C_FIELD(self, s32 *, 0xCC) = 0;
        M2C_FIELD(self, s32 *, 0xD0) = 0;
        M2C_FIELD(self, s32 *, 0xD4) = 0;
        M2C_FIELD(self, s32 *, 0xD8) = 0;
        M2C_FIELD(self, s32 *, 0xDC) = 0;
        M2C_FIELD(self, s32 *, 0xE0) = 0;
        M2C_FIELD(self, s32 *, 0xE4) = 0;
        M2C_FIELD(self, s32 *, 0xE8) = 0;
        M2C_FIELD(self, s32 *, 0xEC) = 0;
        M2C_FIELD(self, s32 *, 0xF0) = 0;
        M2C_FIELD(self, s32 *, 0xF4) = 0;
        M2C_FIELD(self, s32 *, 0xF8) = 0;
        M2C_FIELD(self, s32 *, 0xFC) = 0;
        sub_DllField_00005660(&sp0[0], M2C_FIELD(M2C_FIELD(temp_r1, u8 **, 0x1C), s32 *, 0x194));
        M2C_FIELD(self, M2C_UNK32 *, 0x5C) = sp0[0];
        M2C_FIELD(self, u16 *, 0x60) = M2C_FIELD(sp0, u16 *, 4);
        sub_DllField_0006F3E4((FieldNetOwnerB *) self, (s32) &self->m_5c);
        return self;
    }
}
