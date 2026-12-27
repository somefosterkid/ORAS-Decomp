//! DllBattle:0x000A214C sub_DllBattle_000A214C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllBattle/Unk_DllBattle_MonPanelDC.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5F04.h"
#include "DllBattle/Unk_DllBattle_000A0CAC.h"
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


extern "C" u16 sub_DllBattle_000003D8(const void*, u32);
extern "C" s32 sub_DllBattle_00000440(s32);
extern "C" s32 sub_DllBattle_000015F0(void* p, u32 a, u32 b);
extern "C" s32 sub_DllBattle_00001600(void* p, u32 a, u32 b);
extern "C" s32 sub_DllBattle_000016B0(...);
extern "C" s32 sub_DllBattle_000016B8(...);
extern "C" s32 sub_DllBattle_000016E8(...);
extern "C" s32 sub_DllBattle_00001728(...);
extern "C" s32 sub_DllBattle_00056AF4(Unk_DllBattle_PokeParam *, u8);
extern "C" s32 sub_DllBattle_00056F24(Unk_DllBattle_PokeParam *, u8);
extern "C" s32 sub_DllBattle_00056F68(Unk_DllBattle_PokeParam *, u8);
extern "C" s32 sub_DllBattle_000582DC(...);
extern "C" s32 sub_DllBattle_000A2660(Unk_DllBattle_vtable_000E5F04 *self);
extern "C" Unk_DllBattle_000A0CAC data_DllBattle_00104AC8;









extern s32 data_DllBattle_000D8BCC;
extern s32 data_DllBattle_000D8C44;

static __forceinline Unk_DllBattle_PokeParam * Step1(Unk_DllBattle_MonPanelDC *self, u32 var_r6, s32 *temp_r7_2) {
    Unk_DllBattle_PokeParam *temp_sl;
    sub_DllBattle_000016B0(self->m_04, self->m_lyt, M2C_FIELD(temp_r7_2, s32 *, 4), 1);
            sub_DllBattle_000016E8(self->m_04, self->m_lyt, M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000D8BCC) + (var_r6 * 0x18))), u8 *, 0xF), 1, 1);
            temp_sl = self->m_mon;
    return temp_sl;
}
static __forceinline u16 Call1(const void* const &a0, const u8 &a1) { return sub_DllBattle_000003D8(a0, a1); }
static inline void Part_sub_DllBattle_000A214C(Unk_DllBattle_MonPanelDC *self_self, s32 temp_r7) {
    u8 var_r4;
    s32 *temp_r6;
    var_r4 = 0;
    do {
        temp_r6 = (s32 *)((u8 *)(&data_DllBattle_000D8C44) + (var_r4 << 5));
        sub_DllBattle_000016B8(self_self->m_04, self_self->m_lyt, M2C_FIELD(temp_r6, s32 *, 0xC), temp_r7, 0);
        sub_DllBattle_000016B8(self_self->m_04, self_self->m_lyt, M2C_FIELD(temp_r6, s32 *, 0x18), temp_r7, 0x4A);
        var_r4 += 1;
    } while ((u32) var_r4 < 4U);
}
extern "C" void sub_DllBattle_000A214C(Unk_DllBattle_MonPanelDC *self, u8 *arg1) {
    Unk_DllBattle_MonPanelDC * self_self = self;
    s32 spC;
    Unk_DllBattle_PokeParam *temp_sl;
    s32 temp_r0_2;
    s32 temp_r7;
    u32 var_r6;
    u8 temp_r8;
    u8 temp_sl_2;
    s32 *temp_r7_2;
    self_self->m_mon = M2C_FIELD(arg1, Unk_DllBattle_PokeParam **, 0);
    temp_r7 = M2C_FIELD(&data_DllBattle_00104AC8, s32 *, 4);
    int kHeld40 = 0x40;
    {
        int k1 = kHeld40;
        sub_DllBattle_000016B8(self_self->m_04, self_self->m_lyt, 0x4A, temp_r7, k1);
    }
    Part_sub_DllBattle_000A214C(self_self, temp_r7);
    u8 *temp_r0;
    sub_DllBattle_000A2660((Unk_DllBattle_vtable_000E5F04 *) self_self);
    var_r6 = 0;
    do {
        s32 h2 = 0;
        s32 h3 = var_r6 << 5;
        temp_r7_2 = (s32 *)((u8 *)(&data_DllBattle_000D8C44) + (h3));
        s32 cond = Call1(self_self->m_mon->m_0, M2C_FIELD(temp_r7_2, u8 *, h2));
        temp_r0 = M2C_FIELD(self_self, u8 **, 0xE4);
        u32 h0 = var_r6;
        if (cond == 0) {
            sub_DllBattle_00001600(temp_r0, h0, 1U);
            sub_DllBattle_000016B0(self_self->m_04, self_self->m_lyt, M2C_FIELD(temp_r7_2, s32 *, 4), 0);
            sub_DllBattle_000016E8(self_self->m_04, self_self->m_lyt, M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000D8BCC) + (var_r6 * 0x18))), u8 *, 0x10), 1, 1);
        } else {
            u32 h1 = var_r6;
            sub_DllBattle_000015F0(temp_r0, h1, 1U);
            Unk_DllBattle_PokeParam * r_ = Step1(self, h1, temp_r7_2);
            temp_sl = r_;
            temp_r0_2 = sub_DllBattle_00056AF4(r_, M2C_FIELD(temp_r7_2, u8 *, 0));
            spC = temp_r0_2;
            sub_DllBattle_00001728(self_self->m_04, self_self->m_lyt, M2C_FIELD(temp_r7_2, s32 *, 8), temp_r0_2);
            temp_r8 = sub_DllBattle_00056F68(temp_sl, M2C_FIELD(temp_r7_2, u8 *, 0));
            temp_sl_2 = sub_DllBattle_00056F24(temp_sl, M2C_FIELD(temp_r7_2, u8 *, 0)) + temp_r8;
            M2C_FIELD(M2C_FIELD(self_self, u8 **, 0), s32 (**)(Unk_DllBattle_MonPanelDC *, u32, s32, u8, s32, s32, s32), 0x14)(self_self, self_self->m_lyt, M2C_FIELD(temp_r7_2, s32 *, 0x10), temp_r8, 2, 1, 1);
            M2C_FIELD(M2C_FIELD(self_self, u8 **, 0), s32 (**)(Unk_DllBattle_MonPanelDC *, u32, s32, u8, s32, s32, s32), 0x14)(self_self, self_self->m_lyt, M2C_FIELD(temp_r7_2, s32 *, 0x14), temp_sl_2, 2, 1, 1);
            sub_DllBattle_000582DC(self_self, self_self->m_lyt, M2C_FIELD(temp_r7_2, s32 *, 0x1C), sub_DllBattle_00000440(temp_r0_2));
        }
        var_r6 = (u32) (u8) (var_r6 + 1);
    } while (var_r6 < 4U);
}
