//! DllField:0x000655C0 sub_DllField_000655C0
#include "types.h"
#include <math.h>
#include "Vec3.h"
#include "DllField/Unk_DllField_this_00062BB0.h"
#include "Unk_main_vtable_005D888C.h"
#include "Unk_main_vtable_005DF560.h"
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

extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
// the game passes self->m_C here; the prototype takes void * (the listed FieldMoveActor * would need a cast)
extern "C" u32 sub_DllField_00000C30(void *actor);
extern "C" u32 sub_DllField_000021A0(void *model);
extern "C" void sub_DllField_00002EC8(void *model, Vec3 *out);
extern "C" f32 sub_DllField_000038F0(void *model);
extern "C" u32 sub_DllField_00065780(Unk_DllField_this_00062BB0 *self, Unk_main_vtable_005D888C *arg1, Unk_main_vtable_005DF560 *arg2, Unk_main_vtable_005DF560 *arg3);
// u32 table, 8 rows of 8 words (row stride 0x20 in the game); the stored word is a pointer-sized cell
extern void *data_DllField_000F3318[8][8];

extern "C" u32 sub_DllField_000655C0(Unk_DllField_this_00062BB0 *self, Unk_main_vtable_005D888C *arg1, Unk_main_vtable_005DF560 *arg2, Unk_main_vtable_005DF560 *arg3) {
    Unk_DllField_this_00062BB0 *self_s = self;
    Vec3 v;
    sub_DllField_00002EC8(self->m_C, &v);
    f32 len = sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
    u8 val = M2C_FIELD(arg1, u8 *, 0);
    if (val == 9) {
        if (len > 0.0f) {
            return 10;
        }
        u32 cls = sub_DllField_00000C30(self->m_C);
        if (M2C_FIELD(arg1, u8 *, 0) == 9) {
            return self->m_14 != 0;
        }
        if (M2C_FIELD(arg1, u8 *, 0) != cls) {
            return 14;
        }
        return sub_DllField_00065780(self_s, arg1, arg2, 0);
    }
    u32 r5 = sub_DllField_000021A0(self_s->m_C);
    u8 r7 = M2C_FIELD(arg1, u8 *, 0);
    if (r5 >= 8U) {
        sub_DllField_00000330(0U, 0U, 0U);
        r5 = 0;
    }
    if (r7 >= 8) {
        sub_DllField_00000330(0U, 0U, 0U);
        r7 = 0;
    }
    void *cell = data_DllField_000F3318[r5][r7];
    if (arg3 != 0) {
        M2C_FIELD(arg3, void **, 0) = cell;
    }
    
    r5 = 2;
    if ((s32)arg1->m_14 <= 0x3F6ED917 && M2C_FIELD(arg1, u8 *, 0x19) == 0) {
        r5 = 0x12;
    } else {
        if (len < 1.0f) {
            len = 1.0f;
        }
        f32 t = sub_DllField_000038F0(self_s->m_C);
        if (M2C_FIELD(arg1, u8 *, 0x19) != 0) {
            if (t > len) {
                r5 = 6;
            }
        } else if (M2C_FIELD(arg1, u8 *, 0x18) != 0 && M2C_FIELD(arg1, f32 *, 0x14) * t >= len) {
            r5 = 6;
        } else if (M2C_FIELD(arg1, f32 *, 0x14) * t >= len) {
            r5 = 6;
        }
    }
    return r5;
}
