//@flags: fpreg
//! DllPssCharaMenu:0x000026C4 sub_DllPssCharaMenu_000026C4
#include "types.h"
#include "DllPssCharaMenu/Unk_DllPssCharaMenu_vtable_000042F4.h"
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

extern f32 data_0058BA28;
extern f32 data_0058BA2C;

extern "C" s32 sub_DllPssCharaMenu_00000380(Unk_main_vtable_005DD024 *ec);
extern "C" u16 *sub_DllPssCharaMenu_000004B0(Unk_main_vtable_005DE3BC *text);
extern "C" u8 *sub_DllPssCharaMenu_000004B8(Unk_DllPssCharaMenu_vtable_000042F4 *self);
extern "C" s32 sub_DllPssCharaMenu_000004C0(u8 *obj, s32 index);
extern "C" s32 sub_DllPssCharaMenu_000004C8(u8 *obj, s32 index);
extern "C" void sub_DllPssCharaMenu_000004D0(s32 x, s32 y, s32 w, s32 h);
extern "C" u8 *sub_DllPssCharaMenu_000004D8();
extern "C" f32 sub_DllPssCharaMenu_000004E0(s32 v);
extern "C" u8 *sub_DllPssCharaMenu_000004E8(s32 index);
extern "C" void sub_DllPssCharaMenu_000004F0(u8 *obj, f32 x, f32 y);
extern "C" __softfp void sub_DllPssCharaMenu_000004F8(s32 x, s32 y, u16 *text, f32 *dst, f32 z);
extern "C" u32 sub_DllPssCharaMenu_00000500();
extern "C" void sub_DllPssCharaMenu_00000508(u32 flag);
extern "C" f32 sub_DllPssCharaMenu_00000510(u16 *text, s32 mode);

extern "C" void sub_DllPssCharaMenu_000026C4(Unk_DllPssCharaMenu_vtable_000042F4 *self, s32 arg1) {
    u16 *temp_r5;
    s32 temp_r6;
    u32 var_r0;
    f32 temp_s0;
    f32 temp_s1;
    f32 temp_s16;
    f32 temp_s17;
    f32 temp_s18;

    if (sub_DllPssCharaMenu_00000380(self->m_ec) == 0) {
        temp_r5 = sub_DllPssCharaMenu_000004B0(self->m_7c);
        temp_r6 = sub_DllPssCharaMenu_000004C0(sub_DllPssCharaMenu_000004B8(self), arg1);
        if (sub_DllPssCharaMenu_000004C8(sub_DllPssCharaMenu_000004B8(self), temp_r6) != 0) {
            temp_s0 = self->m_94.left;
            temp_s1 = self->m_94.top;
            sub_DllPssCharaMenu_000004D0((s32) temp_s0, (s32) temp_s1, (s32) (self->m_94.right - temp_s0), (s32) (self->m_94.bottom - temp_s1));
            var_r0 = *temp_r5;
            if (var_r0 != 0) {
                temp_s16 = M2C_FIELD(sub_DllPssCharaMenu_000004D8(), f32 *, 4);
                temp_s17 = sub_DllPssCharaMenu_000004E0(-1) * data_0058BA28;
                temp_s18 = sub_DllPssCharaMenu_000004E0(-1) * data_0058BA2C;
                sub_DllPssCharaMenu_000004F0(sub_DllPssCharaMenu_000004E8(temp_r6), temp_s17, temp_s18);
                sub_DllPssCharaMenu_000004F8((s32) (self->m_94.left + (f32) self->m_a4), (s32) (self->m_94.top - 1.0f), temp_r5, &self->m_dc, temp_s16);
                var_r0 = sub_DllPssCharaMenu_00000500();
            }
            sub_DllPssCharaMenu_00000508(var_r0);
            if (self->m_a8 == 0) {
                self->m_a8 = (s32) sub_DllPssCharaMenu_00000510(temp_r5, 0);
            }
        }
    }
}
