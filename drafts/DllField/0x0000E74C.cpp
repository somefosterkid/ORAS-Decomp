//! DllField:0x0000E74C sub_DllField_0000E74C
#include "types.h"
#include "DllField/Unk_DllField_E74C.h"
#include "Unk_Rec20_DllField_00092888.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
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
extern "C" Unk_DllField_E74C_Root *sub_DllField_000002A8(void);
extern "C" void sub_DllField_00000508(void *a0, u32 pane, u32 anm, bool on);
extern "C" void sub_DllField_00000510(void *a0, u32 pane, u32 anm, bool on, bool restart);
extern "C" bool sub_DllField_00092888(void *zone, u32 id, Unk_Rec20_DllField_00092888 *rec);
extern "C" void sub_DllField_00092970(Unk_DllField_E74C *self);
static inline void Anm(Unk_DllField_E74C *self, const u32 pane, const u32 anm, bool on) {
    sub_DllField_00000508(self->m_5c, pane, anm, on);
}
static inline void Stop(Unk_DllField_E74C *self, const s32 anm, s32 pane) {
    Anm(self, pane, anm, false);
}
static inline void Start(Unk_DllField_E74C *self, const u32 &pane, u32 anm, bool on, bool restart) {
    sub_DllField_00000510(self->m_5c, pane, anm, on, restart);
}
static inline void Play(Unk_DllField_E74C *self, const s32 pane, s32 anm) {
    const u32 p = pane;
    u32 q = p;
    const u32 a = anm;
    u32 b = a;
    Stop(self, b, q);
    Start(self, p, a, true, true);
}
static inline void Change(Unk_DllField_E74C *self, const s32 &mode) {
    sub_DllField_000002A8()->m_1c->m_1e4->m_c = mode;
    sub_DllField_00092970(self);
    if (self->m_94) {
        self->m_94->vf0();
    }
}
extern "C" s32 sub_DllField_0000E74C(u8 *arg0, s32 arg1) {
  u8 * arg0_l = arg0;
    Unk_DllField_E74C *arg0_t = (Unk_DllField_E74C *)arg0_l;
    u32 arg1_t = (u32)arg1;
    u32 i;
    if (arg0_t->m_78) {
        if (arg1_t == 0xc4 || arg1_t == 0xcc || arg1_t == 0xd4) {
            Stop(arg0_t, 9, 0);
            Stop(arg0_t, 1, 0);
            Stop(arg0_t, 2, 0);
            Anm(arg0_t, 0, 3, false);
            arg0_t->m_78 = false;
            Play(arg0_t, 0, 8);
            Play(arg0_t, 0, 0);
            Change(arg0_t, 0);
            return false;
        }
    } else {
        Stop(arg0_t, 8, 0);
        Stop(arg0_t, 0, 0);
        switch (arg1_t) {
        case 0xc4:
            arg0_t->m_78 = true;
            arg0_t->m_79 = 0;
            Play(arg0_t, 0, 9);
            Play(arg0_t, 0, 1);
            Change(arg0_t, 1);
            return false;
        case 0xcc:
            arg0_t->m_78 = true;
            arg0_t->m_79 = 1;
            Unk_DllField_E74C* a_97 = arg0_t;
            Play(a_97, 0, 9);
            Play(arg0_t, 0, 2);
            Change(arg0_t, 2);
            return false;
        case 0xd4:
            arg0_t->m_78 = true;
            arg0_t->m_79 = 2;
            Play(arg0_t, 0, 9);
            Play(arg0_t, 0, 3);
            Change(arg0_t, 3);
            return false;
        }
    }
    for (i = 0; i < 3; i++) {
        if (!arg0_t->m_78 || arg0_t->m_79 == i) {
            Unk_Rec20_DllField_00092888 rec_0;
            if (sub_DllField_00092888(arg0_t->m_84[i], arg1_t, &rec_0) && arg0_t->m_94) {
                arg0_t->m_94->vf1(&rec_0);
                return false;
            }
        }
    }
    return true;
}
