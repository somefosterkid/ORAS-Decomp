//@flags: fpreg
//! DllHologramMail:0x00004D48 sub_DllHologramMail_00004D48
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllHologramMail/Unk_DllHologramMail_struct_00004D48_A1.h"
#include "DllHologramMail/Unk_DllHologramMail_this_0000491C.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000EF70.h"
#include "Unk_main_vtable_005E1930.h"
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


extern "C" u8 *sub_DllHologramMail_000001A8(u32 size, void* heap);
extern "C" u8 *sub_DllHologramMail_000005D0(s32, u32, int);
extern "C" u8 *sub_DllHologramMail_00000738(void* set, u32 idx);
extern "C" u32 sub_DllHologramMail_00000750(void);
extern "C" s32 sub_DllHologramMail_00000758(void* buf, void* block, u32 heap);
extern "C" s32 sub_DllHologramMail_00000760(...);
extern "C" u8 *sub_DllHologramMail_00000768(void);
extern "C" s32 sub_DllHologramMail_00000770(...);
extern "C" s32 sub_DllHologramMail_0000491C(Unk_DllHologramMail_this_0000491C *self, s32, s32, s32);





extern u8 data_DllHologramMail_0000EF70;

extern "C" u8 *sub_DllHologramMail_00004D48(Unk_DllHologramMail_vtable_0000EF70 *self, Unk_DllHologramMail_struct_00004D48_A1 *arg1, Unk_main_vtable_005E1930 *arg2, Unk_main_vtable_005E1930 *arg3) {
    Unk_DllHologramMail_vtable_0000EF70_Res *temp_r0;
    u32 temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r5;
    self->m_8 = arg1->unk_0;
    self->m_24 = 0;
    self->m_28 = 0;
    self->m_34 = 0;
    M2C_FIELD(self, u8 **, 0) = &data_DllHologramMail_0000EF70;
    self->m_4 = (u32) arg3;
    self->m_38 = 0;
    self->m_39 = 0;
    self->m_3a = 1;
    sub_DllHologramMail_0000491C((Unk_DllHologramMail_this_0000491C *) self, (s32) arg1, (s32) &data_DllHologramMail_0000EF70, (s32) arg3);
    {
        {
            void * *g_8 = &self->m_8;
            Unk_DllHologramMail_vtable_0000EF70_Res * rc = (Unk_DllHologramMail_vtable_0000EF70_Res *)(sub_DllHologramMail_000001A8(0x10U, M2C_FIELD((*g_8), u8 **, 4)));
            temp_r0 = rc;
        }
    }
    if (temp_r0 != 0) {
        temp_r0->m_04 = 0;
    }
    self->m_2c = temp_r0;
    temp_r0_2 = sub_DllHologramMail_00000750();
    temp_r0_3 = sub_DllHologramMail_000005D0(M2C_FIELD(self->m_8, s32 *, 8), temp_r0_2, 0x80);
    self->m_30 = temp_r0_3;
    u32 arg6_2 = temp_r0_2;
    void* arg4_0 = self->m_2c;
    u8 * arg5_1 = temp_r0_3;
    sub_DllHologramMail_00000758(arg4_0, arg5_1, arg6_2);
    temp_r0_4 = sub_DllHologramMail_00000738((u8 *) self->m_44[0], 0U);
    u32 width = (u32) M2C_FIELD(temp_r0_4, f32 *, 0x48);
    s32 height = (u32) M2C_FIELD(temp_r0_4, f32 *, 0x4C);
    s32 height_in = height;
    u32 alignedW = (width + 7) & ~7U;
    s32 alignedH = (height_in + 7) & ~7U;
    u64 total = (4 * (u64) alignedW) * (u64) alignedH;
    {
        s32 alignedH_in1 = alignedH;
        u32 size = alignedH_in1 * height_in;
        if (total != (u64) size) {
            size = 0;
        }
        self->m_20 = M2C_BITWISE(f32, size);
        self->m_1c = sub_DllHologramMail_000005D0(M2C_FIELD(self->m_8, s32 *, 8), size, 0x80);
    }
    M2C_FIELD(temp_r0_4, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0_4, u8 *, 0xB7) & 0xFE);
    if (sub_DllHologramMail_00000760(self->m_44[0], 0) != 0) {
        temp_r5 = sub_DllHologramMail_00000768();
        M2C_FIELD(temp_r5, s32 *, 4) = sub_DllHologramMail_00000770(self->m_1c);
    }
    return (u8 *)(self);
}
