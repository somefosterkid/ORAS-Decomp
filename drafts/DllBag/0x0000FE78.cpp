//@flags: fpreg
//! DllBag:0x0000FE78 sub_DllBag_0000FE78
#include "types.h"
#include "Vec3.h"
#include "DllBag/Unk_DllBag_vtable_00015C68.h"
#include "DllBag/sub_DllBag_00013DB4.h"
#include "DllBag/sub_DllBag_000001C8.h"
#include "DllBag/sub_DllBag_0000AC10.h"
#include "DllBag/sub_DllBag_00000248.h"
#include "DllBag/sub_DllBag_000001E0.h"
#include "DllBag/sub_DllBag_0000B43C.h"
#include "DllBag/sub_DllBag_0000B150.h"
#include "DllBag/Unk_DllBag_Entry_000153A4_00010888.h"
#include "proto/sub_DllBag_00000268.h"
#include "proto/sub_DllBag_0000C990.h"
#include "proto/sub_DllBag_0000AAC0.h"
#include "proto/sub_DllBag_00009DD0.h"
#include "proto/sub_DllBag_00009D10.h"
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

extern "C" void sub_DllBag_0000BEFC(void *a0, s32 a1);
extern "C" int sub_DllBag_000001E8(void *a0, s32 a1, s32 a2, s32 a3);
extern "C" s32 sub_DllBag_0000EA18(Unk_DllBag_vtable_00015C68 *self);

static __forceinline void play_(Unk_DllBag_vtable_00015C88 *gw, int a1, int id, bool f = true) {
    sub_DllBag_000001C8(gw->m_8, a1, id, f, f);
}

static __forceinline void Open(Unk_DllBag_MainSystemView *view, Unk_main_vtable_005DD490 *msg) {
    sub_DllBag_0000B150(view->m_0, view->m_58, view->m_5e, view->m_5e, view->m_10, view->m_4c.m_0, msg);
}

extern "C" s32 sub_DllBag_0000FE78(Unk_DllBag_vtable_00015C68 *self) {
    Unk_DllBag_MainSystemEnv *env = &self->m_8;
    Unk_DllBag_MainSystemView *view = self->m_58;
    u32 sel = sub_DllBag_00013DB4(view->m_4, view->m_5e);
    Unk_main_vtable_005DD490 *msg = &self->m_5c;
    s32 kept = 0x61;
    switch (sel) {
    case 0:
        break;
    case 1:
        play_(view->m_0, 1, kept);
        sub_DllBag_00000268(0x60001, 0, -1, 0);
        return 0x24;
    case 2:
        {
            sub_DllBag_0000AC10(view->m_0, 0);
            if (M2C_FIELD(env->m_0, u8 *, 0) != 0) {
                sub_DllBag_0000B43C(self, (s16)view->m_10c, 0);
                sub_DllBag_00009D10(self, view->m_4c.m_0);
                Unk_DllBag_MainSystemView *q = self->m_58;
                for (u32 i = 0; i < 6; i++) {
                    sub_DllBag_000001E8(q->m_0->m_8, 1, data_DllBag_000153A4[i].m_0, 0);
                }
            } else {
                Unk_DllBag_vtable_00015C88 *gw = view->m_0;
                Vec3Init vpos(-320.0f, 0.0f, 0.0f);
                sub_DllBag_00000248(gw->m_8, 1, 0xB0, &vpos);
            }
            if (env->m_34 != 5) {
                sub_DllBag_0000BEFC(view->m_0, 1);
            } else {
                sub_DllBag_0000C990(view->m_0, 0);
            }
            sub_DllBag_000001E0(view->m_0->m_58, 1);
            sub_DllBag_0000AAC0(self, 0);
            return sub_DllBag_00009DD0(self);
        }
    case 3:
        if (view->m_48 > 1U) {
            sub_DllBag_00000268(0x60004, 0, -1, 0);
            sub_DllBag_0000B43C(self, view->m_5e, -1);
            Open(view, msg);
        }
        break;
    case 4:
        if (view->m_48 > 1U) {
            sub_DllBag_00000268(0x60004, 0, -1, 0);
            sub_DllBag_0000B43C(self, view->m_5e, 1);
            Open(view, msg);
        }
        break;
    case 5:
        return sub_DllBag_0000EA18(self);
    default:
        sub_DllBag_00000268(0x60004, 0, -1, 0);
        sub_DllBag_0000B43C(self, (s16)(sel - 6), 0);
        Open(view, msg);
        break;
    }
    return 0x23;
}
