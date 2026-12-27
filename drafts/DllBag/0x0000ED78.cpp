//! DllBag:0x0000ED78 sub_DllBag_0000ED78
#include "types.h"
#include "DllBag/Unk_DllBag_MainSystemWork.h"
#include "DllBag/Unk_DllBag_vtable_00015C68.h"
#include "DllBag/Unk_DllBag_sub_0000ED78.h"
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

extern "C" void sub_DllBag_000001E0(void *, s32);
extern "C" u32 sub_DllBag_00000278(void *);
extern "C" u32 sub_DllBag_000002A0(void *);
extern "C" s32 sub_DllBag_000008F8(void *, s32);
extern "C" s32 sub_DllBag_00000900(void *, u32);
extern "C" void sub_DllBag_00000908(void *, u32);
extern "C" void sub_DllBag_00000910(void *, u32);
extern "C" void sub_DllBag_00000918(s32, void *, s32, s32);
extern "C" s32 sub_DllBag_00000920(s32);
extern "C" void sub_DllBag_0000890C(Unk_DllBag_vtable_00015C68 *, void **);
extern "C" void sub_DllBag_000010A0(Unk_DllBag_vtable_00015C68 *);
extern "C" void sub_DllBag_0000B43C(Unk_DllBag_vtable_00015C68 *, s32, s32);
extern "C" void sub_DllBag_0000B150(void *, void *, s32, s32, void *, u32, Unk_main_vtable_005DD490 *);
extern "C" void sub_DllBag_0000BEFC(void *, s32);
extern "C" void sub_DllBag_0000BFC8(Unk_DllBag_vtable_00015C68 *, s32);
extern "C" void sub_DllBag_0000C990(void *, s32);
extern "C" void sub_DllBag_000127D8(Unk_DllBag_vtable_00015C88 *, Unk_main_vtable_005DD490 *, void *, u32, void *, s32);
extern "C" void sub_DllBag_00009E74(Unk_DllBag_vtable_00015C88 *, s32, void *, Unk_main_vtable_005DD490 *);

static __forceinline bool IsReady(Unk_DllBag_vtable_00015C88 *list) {
    for (u32 i = 0; i < list->m_64; i++) {
        if (sub_DllBag_00000900(list->m_60, i) == 0) {
            return false;
        }
    }
    return true;
}

static __forceinline void Release(Unk_DllBag_vtable_00015C88 *list) {
    for (u32 i = 0; i < list->m_64; i++) {
        sub_DllBag_00000908(list->m_60, i);
        sub_DllBag_00000910(list->m_60, i);
    }
}
template <class K, class A>
static __forceinline u32 IsBusy(K kind, A *app) {
    if (kind == 5) {
        return sub_DllBag_000002A0(app->m_34);
    }
    return sub_DllBag_00000278(app->m_30);
}
static __forceinline s32 Suspend(Unk_DllBag_vtable_00015C68 *self, s32 resume) {
    M2C_FIELD(self, s32 *, 0x44) = resume;
    self->m_58->m_2c = 1;
    return 4;
}
extern "C" s32 sub_DllBag_0000ED78(Unk_DllBag_vtable_00015C68 *self) {
    Unk_DllBag_MainSystemWork *app;
    Unk_DllBag_MainSystemView *work;
    u8 mode;
    u16 item;
    app = self->m_8.m_0;
    work = self->m_58;
    s32 h0 = 0;
    switch (work->m_128) {
    case 0:
        {
            mode = app->m_0;
            if ((mode == 1 || mode == 6 || mode == 2) && work->m_114[0].m_4h.m_4 != 0x274) {
                sub_DllBag_000127D8(work->m_0, &self->m_5c, work->m_114[0].m_0, 6, work->m_58, work->m_5e);
            } else {
                sub_DllBag_000127D8(work->m_0, &self->m_5c, work->m_114[0].m_0, work->m_114[0].m_4h.m_6, work->m_58, work->m_5e);
            }
            work->m_128++;
            break;
        }
    case 1:
        if (sub_DllBag_000008F8(work->m_0->m_60, 0)) {
            sub_DllBag_0000890C(self, &work->m_114[0].m_0);
            work->m_128++;
        }
        break;
    case 2:
        if (IsReady(work->m_0)) {
            Release(work->m_0);
            if (work->m_114[0].m_4h.m_4 == 0x274) {
                sub_DllBag_0000B43C(self, (s16)work->m_10c, 0);
                sub_DllBag_000010A0(self);
                sub_DllBag_0000BFC8(self, work->m_114[0].m_4h.m_4);
                sub_DllBag_0000B150(work->m_0, work->m_58, work->m_5e, work->m_5e, work->m_10, work->m_114[0].m_4h.m_4, &self->m_5c);
            }
            sub_DllBag_00000918(0, work->m_114[0].m_0, 0, 0);
            work->m_128++;
        }
        break;
    case 3:
        if (sub_DllBag_00000920(0)) {
            sub_DllBag_00009E74(work->m_0, 5, work->m_114[0].m_0, &self->m_5c);
            work->m_128++;
            return Suspend(self, 0x22);
        }
        break;
    case 4:
        if (work->m_114[1].m_0 == 0) {
            work->m_128 = 8;
        } else {
            sub_DllBag_000127D8(work->m_0, &self->m_5c, work->m_114[1].m_0, work->m_114[1].m_4h.m_6, 0, 0);
            work->m_128++;
        }
        break;
    case 5:
        if (sub_DllBag_000008F8(work->m_0->m_60, 0)) {
            sub_DllBag_0000890C(self, &work->m_114[1].m_0);
            work->m_128++;
        }
        break;
    case 6:
        if (IsReady(work->m_0)) {
            Release(work->m_0);
            sub_DllBag_00000918(0, work->m_114[1].m_0, 0, 0);
            work->m_128++;
        }
        break;
    case 7:
        if (sub_DllBag_00000920(0)) {
            sub_DllBag_00009E74(work->m_0, 5, work->m_114[1].m_0, &self->m_5c);
            work->m_128++;
            return Suspend(self, 0x22);
        }
        break;
    case 8:
        {
            if (M2C_FIELD(self, u32 *, 0x34) != 5) {
                sub_DllBag_0000BEFC(work->m_0, 1);
            } else {
                sub_DllBag_0000C990(work->m_0, 0);
            }
            if (IsBusy(self->m_8.m_2c, self->m_8.m_0)) {
                sub_DllBag_000001E0(work->m_0->m_58, 1);
            }
            work->m_128 = h0;
            mode = app->m_0;
            if (mode == 2) {
                return 5;
            }
            if (mode != h0 && mode != 5) {
                item = work->m_114[h0].m_4h.m_4;
                if (item == 0x274 || item == 0x275) {
                    return 0x25;
                }
            }
            return 0x10;
        }
    }
    return 0x22;
}
