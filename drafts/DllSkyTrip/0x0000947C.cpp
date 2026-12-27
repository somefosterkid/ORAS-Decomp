//! DllSkyTrip:0x0000947C sub_DllSkyTrip_0000947C
#include "types.h"
#include "InlineCopy.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllSkyTrip/Unk_DllSkyTrip_vtable_0000DFA0.h"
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


extern "C" s32 sub_DllSkyTrip_000001E8(...);
extern "C" s32 sub_DllSkyTrip_000001F0(u8 *, s8 *, s32);
extern "C" u32 sub_DllSkyTrip_000001F8(u32 a, u32 b, u32 c);
extern "C" u8 *sub_DllSkyTrip_000003D8(void* owner);
extern "C" u8 *sub_DllSkyTrip_00000580(Unk_DllSkyTrip_vtable_0000DFA0 *);
extern "C" s32 sub_DllSkyTrip_00000588(...);




extern s32 data_DllSkyTrip_0000D000;
extern s32 data_DllSkyTrip_0000D738;
extern s32 data_DllSkyTrip_0000D748;
extern s32 data_DllSkyTrip_0000DC2C;
class Unk_main_vtable_005E1930;
extern "C" void sub_DllSkyTrip_0000947C(Unk_DllSkyTrip_vtable_0000DFA0 *self) {
    s32 sp10;
    u8 *sp14;
    s32 temp_r2;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r1;
    Unk_main_vtable_005E1930 *temp_r0;
    u32 temp_r7;
    u32 var_r4;
    u32 var_r6;
    Unk_DllSkyTrip_vtable_0000DFA0 *temp_r5;
    Unk_DllSkyTrip_vtable_0000DFA0 *self_in;
    s32 temp_r2_in;
    s32 sp18[4];
    s32 sp68[2];
    s8 sp28[40];
    s32 *sp50[4];
    {
        s32 sp60[2];
        sp14 = sub_DllSkyTrip_000003D8((u8 *) self->m_140);
        self->m_90 = self->m_24;
        self->m_94 = &self->m_54[0];
        self->m_98 = &self->m_60[0];
        self->m_9c = &self->m_78[0];
        CopyBlockTo<s32, 4>((s32 *) &sp18[0], (const s32 *) &M2C_FIELD(&data_DllSkyTrip_0000DC2C, s32 *, 0x0));
        sp10 = 0;
        var_r0 = sub_DllSkyTrip_00000588(*M2C_FIELD(sub_DllSkyTrip_00000580(self), s32 **, 0x1C) + 0x12000 + 0x9A0);
        if (var_r0 != 1) {
            var_r0 = 0;
        }
        if (M2C_FIELD(self->m_20, u8 *, 4) == 0) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
        if (var_r0 != 0) {
            var_r0_2 = 2;
        } else {
            var_r0_2 = 3;
        }
        sp60[0] = var_r0_2;
        sp60[1] = var_r1 ^ 1;
        M2C_FIELD(sp28, s32 *, 0x10) = 0;
        self_in = self;
        M2C_FIELD(sp28, s32 *, 0x24) = 0;
        CopyBlockTo<s32, 2>((s32 *) &sp68[0], (const s32 *) &M2C_FIELD(&data_DllSkyTrip_0000D000, s32 *, 0x20));
        sp50[0] = &sp18[0];
        sp50[1] = &sp10;
        sp50[2] = &sp60[0];
    }
    sp50[3] = &sp68[0];
    sp28[0] = 0x1;
    M2C_FIELD(sp28, s32 *, 0x4) = 0;
    M2C_FIELD(sp28, s32 *, 0x8) = 0;
    M2C_FIELD(sp28, s32 *, 0x20) = 0;
    M2C_FIELD(sp28, u32 *, 0x14) = 0;
    M2C_FIELD(sp28, u32 *, 0x18) = 0;
    M2C_FIELD(sp28, s32 *, 0x1C) = 0;
    sp28[12] = 1;
    temp_r0 = static_cast<Unk_main_vtable_005E1930 *>(self_in->m_bc);
    M2C_FIELD(sp28, s32 *, 0x10) = M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0), s32 (**)(Unk_main_vtable_005E1930 *), 0x34)(temp_r0);
    M2C_FIELD(sp28, void **, 0x14) = self_in->m_bc;
    var_r6 = 0;
    M2C_FIELD(sp28, void **, 0x18) = self_in->m_c0;
    do {
        s32 val = 4;
        u32 h0 = 0U;
        s32 val_2 = 0;
        sub_DllSkyTrip_000001E8(sp14, self_in->m_bc, M2C_FIELD((((s32 *)((u8 *)&data_DllSkyTrip_0000D738 + (var_r6 * val)))), s32 *, 0), val_2);
        var_r4 = 0;
        M2C_FIELD(sp28, s32 *, 0x4) = M2C_FIELD((((s32 *)((u8 *)&data_DllSkyTrip_0000D738 + (var_r6 * 4)))), s32 *, 0);
        temp_r7 = M2C_FIELD((((s32 *)((u8 *)&data_DllSkyTrip_0000D748 + (var_r6 * 4)))), u32 *, 0);
        if (temp_r7 > h0) {
            temp_r5 = ((Unk_DllSkyTrip_vtable_0000DFA0 *) &M2C_FIELD(self_in, u8 *, (var_r6 * 4)));
            while (var_r4 < temp_r7) {
                temp_r2 = (var_r4 * 0xC) + 4;
                temp_r2_in = temp_r2;
                M2C_FIELD(sp28, s32 *, 0x8) = sp50[var_r6][var_r4];
                M2C_FIELD(sp28, s32 *, 0x20) = M2C_FIELD(temp_r5, s32 *, 0x90) + (var_r4 * 0xC);
                M2C_FIELD(sp28, s32 *, 0x24) = M2C_FIELD(temp_r5, s32 *, 0x90) + temp_r2_in;
                if (sub_DllSkyTrip_000001F0(sp14, &sp28[0], temp_r2_in) == 0) {
                    sub_DllSkyTrip_000001F8(0U, 0U, 0U);
                }
                var_r4 += 1;
            }
        }
        var_r6 += 1;
    } while (var_r6 < 4U);
}
