//! DllField:0x00072B30 sub_DllField_00072B30
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010A998.h"
#include "DllField/sub_DllField_000016F0.h"
#include "proto/sub_DllField_0007412C.h"
#include "glob/Unk_data_DllField_000FBE20.h"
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

extern Unk_data_DllField_000FBE20 data_DllField_000FBE20[];
extern "C" s32 data_DllField_000FA8B8[];
extern "C" s32 sub_DllField_00000328(s32 a0, s32 a1, s32 a2, s32 a3);
extern "C" int sub_DllField_000008A0(void *a0, s32 a1, s32 a2);
extern "C" void sub_DllField_00003990(Unk_DllField_WorkSlot *a0, s32 a1);
extern "C" int sub_DllField_00003A40(void *a0);
extern "C" int sub_DllField_00003A50(void *a0);
extern "C" int sub_DllField_00003B18(void *a0);
extern "C" int sub_DllField_00003E60(void *a0);
extern "C" void sub_DllField_00071AFC(Unk_DllField_vtable_0010A998 *param_1, int param_2);
extern "C" void sub_DllField_00071B88(Unk_DllField_vtable_0010A998 *arg0, s32 arg1);
extern "C" void sub_DllField_000721C8(Unk_DllField_vtable_0010A998 *self, s32 arg1);
extern "C" void sub_DllField_0007228C(Unk_DllField_vtable_0010A998 *arg0);
extern "C" void sub_DllField_00074630(Unk_DllField_vtable_0010A998 *self, int a1, int a2, int a3);

static __forceinline bool Ask1(Unk_DllField_vtable_0010A998 *const &self, s32 kind) {
    if (sub_DllField_000016F0(self->m_98, kind)) {
        return true;
    }
    return false;
}

static __forceinline void StopIfPlaying(Unk_DllField_vtable_0010A998 *const &self, s32 kind)
{
    if (Ask1(self, kind)) {
        sub_DllField_00003990(self->m_98, kind);
    }
}

static __forceinline void Begin(Unk_DllField_vtable_0010A998 *self, s32 kind, s32 arg)
{
    {
        if (sub_DllField_000016F0(self->m_98, kind)) {
            sub_DllField_00003990(self->m_98, kind);
        }
    }
    sub_DllField_0007412C(self, 0, 0xE5, arg);
}

static __forceinline void SetMotion(Unk_DllField_vtable_0010A998 *self, int motion)
{
    if (M2C_FIELD(self, u16 *, 0x1C2) != motion) {
        u32 i = 0;
        do {
            s32 kind = data_DllField_000FBE20[i].m_0;
            StopIfPlaying(self, kind);
            i++;
        } while (i < 4U);
        sub_DllField_00074630(self, 0, motion, 1);
        M2C_FIELD(self, u16 *, 0x1C2) = motion;
    }
}

static __forceinline void Finish(Unk_DllField_vtable_0010A998 *self)
{
    for (u32 i = 0; i < 6; i++) {
        Unk_DllField_vtable_0010A998 * self_in = self;
        StopIfPlaying(self_in, data_DllField_000FA8B8[i]);
    }
    sub_DllField_0007412C(self, 0, 0xF6, 0);
    sub_DllField_0007412C(self, 0, 0x107, 0);
    M2C_FIELD(self, u16 *, 0x1C0) = 0xFF;
    self->m_1c4 = 0;
}

extern "C" void sub_DllField_00072B30(Unk_DllField_vtable_0010A998 *self)
{
    Unk_DllField_vtable_0010A998 *self_s = self;
    Begin(self, 11, 0);
    sub_DllField_00071B88(self, 0);
    sub_DllField_00003B18(self->m_c0);
    const s32 &k = 4;
    sub_DllField_000008A0(self->m_c0, k, 0);
    const s32 &k_2 = 5;
    sub_DllField_000008A0(self->m_c0, k_2, 0);
    const s32 &k_3 = 6;
    sub_DllField_000008A0(self->m_c0, k_3, 0);
    sub_DllField_00074630(self, 0, 6, 1);
    sub_DllField_000721C8(self, 0);
    if (sub_DllField_00003A50(self->m_110)) {
        sub_DllField_0007228C(self);
    } else {
        SetMotion(self, 0xC);
    }
    int result = 0;
    if (M2C_FIELD(self_s, s32 *, 0x1BC) == 4) {
        result = -1;
    }
    int state = sub_DllField_00003A40(self_s->m_110);
    int sub;
    if ((state == 0xD || state == 0xC) && (sub = sub_DllField_00003E60(self_s->m_110)) != 0xE && sub != 0xF) {
        result = -1;
        sub_DllField_0007412C(self_s, 0, 0x1D, 0);
    } else if (M2C_FIELD(self_s, s32 *, 0x1BC) != 4) {
        sub_DllField_00000328(0x6006C, 0, -1, 0);
    }
    sub_DllField_00071AFC(self_s, result);
    Finish(self_s);
    M2C_FIELD(self_s, s32 *, 0x1BC) = 1;
}
