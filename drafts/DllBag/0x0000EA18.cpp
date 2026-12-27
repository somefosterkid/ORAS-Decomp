//@flags: noai
//! DllBag:0x0000EA18 sub_DllBag_0000EA18
#include "types.h"
#include "Unk_main_vtable_005DE89C.h"
#include "DllBag/Unk_sub_DllBag_0000EA18.h"
#include "proto/sub_DllBag_0000EA18.h"

// kept for its caller
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" s16 sub_DllBag_00000220(const void*);
extern "C" const void *sub_DllBag_000003B0(const void *, s8);
extern "C" void sub_DllBag_0000B43C(Unk_sub_DllBag_0000EA18_Arg0 *arg0, s16 arg1, s32 arg2) {
    const void *var_r0;
    s8 temp_r1;
    u8 *temp_r0;
    u8 *temp_r3;
    u8 *temp_r4;
    s32 zero = 0;

    u32 len;
    { u8 * rc = M2C_FIELD(arg0, u8 **, 0x58); temp_r3 = rc; }
    temp_r1 = arg1 + arg2;
    temp_r4 = temp_r3 + 0x58;
    M2C_FIELD(temp_r3, s8 *, 0x5E) = temp_r1;
    if ((s32) temp_r1 < 0) {
        M2C_FIELD(temp_r4, s8 *, 6) = (s8) (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x58), u32 *, 0x48) - 1);
    } else if (len = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x58), u32 *, 0x48), (u32) temp_r1 >= len) {
        M2C_FIELD(temp_r4, s8 *, 6) = zero;
    }
    temp_r0 = M2C_FIELD(arg0, u8 **, 8);
    s8 sel = M2C_FIELD(temp_r4, s8 *, 6);
    var_r0 = M2C_FIELD(temp_r0, const void **, 0x2C);
    if (M2C_FIELD(temp_r0, u8 *, 0) != 2) {
        var_r0 = sub_DllBag_000003B0(var_r0, sel);
    }
    M2C_FIELD(temp_r4, const void **, 0) = var_r0;
    M2C_FIELD(temp_r4, s16 *, 4) = sub_DllBag_00000220(var_r0);
    M2C_FIELD(temp_r4, s8 *, 7) = zero;
}

extern "C" void *sub_DllBag_00000180(u32 size, void *heap, s32 a2);
extern "C" void sub_DllBag_000001E0(void *a0, s32 a1);
extern "C" s32 sub_DllBag_00000388(Unk_main_vtable_005DE89C *mon, s32 a1);
extern "C" s32 sub_DllBag_00000400(Unk_main_vtable_005DE89C *mon);
extern "C" s32 sub_DllBag_00000470(Unk_main_vtable_005DE89C *mon);
extern "C" Unk_main_vtable_005DE89C *sub_DllBag_00000698(void *mem, void *heap);
extern "C" void sub_DllBag_000006A0(void *a0, Unk_main_vtable_005DE89C *mon);
extern "C" void sub_DllBag_00009C9C(Unk_sub_DllBag_0000EA18_Arg0 *self, u16 a1, Unk_main_vtable_005DE89C *mon);
extern "C" void sub_DllBag_00009E74(Unk_sub_DllBag_0000EA18_Panel *panel, s32 a1, s32 a2, Unk_sub_DllBag_0000EA18_HeapRef *heap);
extern "C" void sub_DllBag_0000AC10(Unk_sub_DllBag_0000EA18_Panel *panel, s32);
extern "C" void sub_DllBag_0000BEFC(Unk_sub_DllBag_0000EA18_Panel *panel, s32 a1);

static __forceinline void SetNext(Unk_sub_DllBag_0000EA18_Arg0 *self, u32 next) {
    self->m_8.m_3c = next;
    self->m_58->m_2c = 0x25;
}

static __forceinline s32 Refuse(Unk_sub_DllBag_0000EA18_Arg0 *self, Unk_sub_DllBag_0000EA18_EnvHead env,
                                Unk_sub_DllBag_0000EA18_Panel *panel, s32 kind) {
    sub_DllBag_00009E74(panel, kind, 0, &self->m_5c);
    if (env.m_0->m_0 == 0) {
        s32 val = 0x10;
        SetNext(self, val);
        return 1;
    }
    SetNext(self, 0x25);
    return 1;
}

//! DllBag:0x0000EA18 sub_DllBag_0000EA18
extern "C" s32 sub_DllBag_0000EA18(void *a0) {
    Unk_sub_DllBag_0000EA18_Arg0 *self = static_cast<Unk_sub_DllBag_0000EA18_Arg0 *>(a0);
    Unk_sub_DllBag_0000EA18_Env &env = self->m_8;
    Unk_sub_DllBag_0000EA18_Work *work = self->m_58;
    sub_DllBag_0000AC10(work->m_0, 0);
    if (sub_DllBag_00000388(work->m_58, 2) != 0) {
        return Refuse(self, env, work->m_0, 3);
    }
    void *mem = sub_DllBag_00000180(sizeof(Unk_main_vtable_005DE89C), self->m_5c.m_4, 1);
    Unk_main_vtable_005DE89C *mon;
    if (mem == 0) {
        mon = 0;
    } else {
        mon = sub_DllBag_00000698(mem, self->m_5c.m_4);
    }
    sub_DllBag_000006A0((self->m_8).m_c, mon);
    s32 found = sub_DllBag_00000400(mon);
    delete mon;
    s32 h1 = 0;
    s32 h0 = 0;
    if (found != 0) {
    } else {
        s32 no = sub_DllBag_00000400(work->m_58);
        if (no == 0x284 || no == 0x283) {
            if (sub_DllBag_00000470(work->m_58) != 0) {
                s8 prev = work->m_5e;
                sub_DllBag_0000B43C(self, work->m_10c, 0);
                sub_DllBag_00009C9C(self, work->m_4c, work->m_58);
                sub_DllBag_0000B43C(self, prev, 0);
                sub_DllBag_00009C9C(self, work->m_4c, work->m_58);
                Unk_sub_DllBag_0000EA18_Work *cur = self->m_58;
                sub_DllBag_0000BEFC(cur->m_0, 0);
                sub_DllBag_000001E0(cur->m_0->m_58, 0);
                s32 ret = 0x22;
                cur->m_128 = h0;
                return ret;
            }
            return Refuse(self, (self->m_8), work->m_0, 2);
        }
    }
    return Refuse(self, (self->m_8), work->m_0, h1);
}
