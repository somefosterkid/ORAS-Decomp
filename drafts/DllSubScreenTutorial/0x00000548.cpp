//@flags: fpreg
//! DllSubScreenTutorial:0x00000548 sub_DllSubScreenTutorial_00000548
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "DllSubScreenTutorial/SubScreenTutorial.h"
#include "DllSubScreenTutorial/Unk_DllSubScreenTutorial_vtable_000022B0.h"
#include "Unk_main_vtable_005DE89C.h"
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


extern "C" u8 *sub_DllSubScreenTutorial_00000198(Unk_DllSubScreenTutorial_vtable_000022B0 *);
extern "C" s32 sub_DllSubScreenTutorial_000001B0(void);
extern "C" u8 *sub_DllSubScreenTutorial_000001B8(void* owner);
extern "C" u8 *sub_DllSubScreenTutorial_000001C0(u32 size, void* heap);
extern "C" extern void sub_DllSubScreenTutorial_000001C8(u32 a, u32 b, u32 c);
extern "C" s8 sub_DllSubScreenTutorial_000001D0(s32, u8);
extern "C" void sub_DllSubScreenTutorial_00000C78(Unk_DllSubScreenTutorial_vtable_000022B0 *self, u32);
extern "C" u64 sub_DllSubScreenTutorial_00000ED0(Unk_DllSubScreenTutorial_vtable_000022B0 *self, Unk_main_vtable_005DE89C *);
extern "C" s32 * sub_DllSubScreenTutorial_00000FF8(Unk_DllSubScreenTutorial_vtable_000022B0 *self, Unk_DllField_vtable_00107604 *, s32, s32);



extern s32 data_DllSubScreenTutorial_00002020;
extern s32 data_DllSubScreenTutorial_00002044;
extern s32 data_DllSubScreenTutorial_00002068;

extern "C" s32 sub_DllSubScreenTutorial_00000548(Unk_DllSubScreenTutorial_vtable_00002284 *self) {
    Unk_DllSubScreenTutorial_Window *temp_r5_2;
    Unk_DllSubScreenTutorial_vtable_000022B0 *var_r0_2;
    s32 temp_r6;
    s32 temp_r6_c;
    s32 temp_r7;
    u32 temp_r0;
    u32 var_r0;
    u8 temp_r6_2;
    u8 *temp_r5;

    switch (self->m_value4) {
    case 0:
    sub_DllSubScreenTutorial_00000198((Unk_DllSubScreenTutorial_vtable_000022B0 *)self);
    temp_r6 = sub_DllSubScreenTutorial_000001B0();
    temp_r6_c = temp_r6;
    temp_r5 = sub_DllSubScreenTutorial_000001B8(sub_DllSubScreenTutorial_00000198((Unk_DllSubScreenTutorial_vtable_000022B0 *)self));
    var_r0_2 = (Unk_DllSubScreenTutorial_vtable_000022B0 *)(sub_DllSubScreenTutorial_000001C0(0xA0U, (u8 *) self->m_heap.field_4));
    if (!(var_r0_2 == 0)) {
      var_r0_2 = (Unk_DllSubScreenTutorial_vtable_000022B0 *) sub_DllSubScreenTutorial_00000FF8(var_r0_2, (Unk_DllField_vtable_00107604 *) &self->m_heap, temp_r6_c, (s32) temp_r5);
    }
    self->m_window = (Unk_DllSubScreenTutorial_Window *) var_r0_2;
    { s32 rc = *M2C_FIELD(sub_DllSubScreenTutorial_00000198((Unk_DllSubScreenTutorial_vtable_000022B0 *)self), s32 **, 0x1C) + 0x3400 + 0x18; temp_r7 = rc; }
    temp_r5_2 = self->m_window;
    temp_r6_2 = *self->m_mode;
    if (!(temp_r6_2 == 0)) {
      if (!(temp_r6_2 == 1)) {
        if (temp_r6_2 == 2) goto block_14;
        sub_DllSubScreenTutorial_000001C8(0U, 0U, 0U);
      }
      M2C_FIELD(temp_r5_2, s32 **, 0x98) = &data_DllSubScreenTutorial_00002020;
      M2C_FIELD(temp_r5_2, s32 *, 0x8C) = 0;
      M2C_FIELD(temp_r5_2, s32 *, 0x90) = 3;
      goto block_15;
    }
    M2C_FIELD(temp_r5_2, s32 **, 0x98) = &data_DllSubScreenTutorial_00002044;
    M2C_FIELD(temp_r5_2, s32 *, 0x8C) = 0;
    M2C_FIELD(temp_r5_2, s32 *, 0x90) = 3;
    goto block_15;
block_14:
    M2C_FIELD(temp_r5_2, s32 **, 0x98) = &data_DllSubScreenTutorial_00002068;
    M2C_FIELD(temp_r5_2, s32 *, 0x8C) = 0;
    M2C_FIELD(temp_r5_2, s32 *, 0x90) = 3;
block_15:
    M2C_FIELD(temp_r5_2, s8 *, 0x95) = sub_DllSubScreenTutorial_000001D0(temp_r7, temp_r6_2);
    sub_DllSubScreenTutorial_00000C78((Unk_DllSubScreenTutorial_vtable_000022B0 *) temp_r5_2, 0U);
    sub_DllSubScreenTutorial_00000ED0((Unk_DllSubScreenTutorial_vtable_000022B0 *) temp_r5_2, 0);
    self->m_value4++;
    case 1:
        self->m_value4++;
        break;
    case 2:
        self->m_value4 = 0;
        return 1;
    }
    return 0;
}
