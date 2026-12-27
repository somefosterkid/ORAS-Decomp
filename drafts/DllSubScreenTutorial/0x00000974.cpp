//! DllSubScreenTutorial:0x00000974 sub_DllSubScreenTutorial_00000974
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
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


#include "Vec3.h"
extern "C" extern void sub_DllSubScreenTutorial_000001C8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllSubScreenTutorial_00000230(...);
extern "C" s32 sub_DllSubScreenTutorial_00000238(...);
extern "C" s32 sub_DllSubScreenTutorial_00000240(...);
extern "C" s32 sub_DllSubScreenTutorial_00000248(...);
    extern "C" s32 sub_DllSubScreenTutorial_00000250(void *, s32, s32, Vec3 *);
extern "C" s32 sub_DllSubScreenTutorial_00000258(...);
extern "C" s32 sub_DllSubScreenTutorial_00000260(...);
extern "C" s32 sub_DllSubScreenTutorial_00000268(...);
extern "C" void sub_DllSubScreenTutorial_00000C78(Unk_DllSubScreenTutorial_vtable_000022B0 *self, u32);
extern "C" u64 sub_DllSubScreenTutorial_00000ED0(Unk_DllSubScreenTutorial_vtable_000022B0 *self, Unk_main_vtable_005DE89C *);








extern "C" void sub_DllSubScreenTutorial_00000974(Unk_DllSubScreenTutorial_vtable_000022B0 *self) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 var_r0;
    s32 var_r0_3;
    s32 var_r1;
    u8 var_r3;
    Unk_DllSubScreenTutorial_vtable_000022B0 *self_s = self;
    Vec3 sp0;
    sub_DllSubScreenTutorial_00000240(self->m_78);
    temp_r0 = sub_DllSubScreenTutorial_00000248(self->m_78);
    f32 part0 = (f32) temp_r0;
    f32 part1 = 0.0f;
    f32 part2 = 0.0f;
    sp0.x = part0;
    sp0.y = part1;
    sp0.z = part2;
    sub_DllSubScreenTutorial_00000250(self->m_5c, 1, 0xE, &sp0);
    if (temp_r0 >= 0) {
        var_r0 = temp_r0;
    } else {
        var_r0 = 0 - temp_r0;
    }
    var_r3 = 0xFF;
    if ((s32) (s16) var_r0 >= 0x3C) {
        temp_r1 = 0xA0 - (s16) var_r0;
        var_r3 = (0xA0 - (s16)(!(temp_r0 < 0) ? temp_r0 : -temp_r0)) * 255 / 100;
    }
    sub_DllSubScreenTutorial_00000258(self->m_5c, 1, 0xE, var_r3);
    if (self->m_94 == 0) {
        if (temp_r0 >= 0) {
            var_r0_3 = temp_r0;
        } else {
            var_r0_3 = 0 - temp_r0;
        }
        if (((s32) (s16) var_r0_3 >= 0xA0) && (sub_DllSubScreenTutorial_00000230(self->m_78, var_r0_3) != 0) && (sub_DllSubScreenTutorial_00000238(self->m_78) != 0)) {
            Unk_DllSubScreenTutorial_vtable_000022B0 * h0 = self;
            if (!(temp_r0 > 0)) {
                if (((s32) ((*(s32 *)&self_s->m_8c))) < (s32) ((*(s32 *)&self_s->m_90) - 1)) {
                    var_r1 = ((s32) ((*(s32 *)&self_s->m_8c))) + 1;
                    (*(s32 *)&self_s->m_8c) = var_r1;
                    sub_DllSubScreenTutorial_00000C78(((Unk_DllSubScreenTutorial_vtable_000022B0 *)self_s), (u32) var_r1);
                }
            } else {
                temp_r0_2 = (*(s32 *)&self->m_8c);
                if (temp_r0_2 >= 1) {
                    var_r1 = temp_r0_2 - 1;
                    (*(s32 *)&h0->m_8c) = var_r1;
                    sub_DllSubScreenTutorial_00000C78(((Unk_DllSubScreenTutorial_vtable_000022B0 *)self), (u32) var_r1);
                }
            }
            sub_DllSubScreenTutorial_00000ED0(((Unk_DllSubScreenTutorial_vtable_000022B0 *)self_s), 0);
            sub_DllSubScreenTutorial_00000260(self_s->m_78, (s16) (0 - temp_r0));
            sub_DllSubScreenTutorial_00000268(self_s->m_78, 0, temp_r0);
        }
    }
}
