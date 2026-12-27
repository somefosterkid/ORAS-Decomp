//@flags: fpreg
//! 0x00392184 sub_main_00392184
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "main/Unk_Heap.h"
#include "HeapNew.h"
#include "main/Unk_main_flow_002ECAD4_A0.h"
#include "Unk_main_vtable_005D79E8.h"
#include "Unk_main_vtable_005DDA40.h"
#include "Unk_main_vtable_005DDC08.h"
#include "Unk_main_vtable_005DDF40.h"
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

// the 0x40-byte parameter record the game initialises with integer stores and copies with two vldmia/vstmia blocks
struct Unk_main_Rec_00392184 {
    u32 m_w[10];  // +0x00..0x24
    u32 m_28;     // +0x28
    u32 m_2c;     // +0x2c
    u32 m_g[4];   // +0x30..0x3c
};

class Unk_main_vtable_005E1930;

extern "C" s32 sub_main_0012BB30(Unk_main_vtable_005E1930 *self, s32, s32, s32);
extern "C" u8 * sub_main_003754BC(Unk_main_vtable_005DDA40 *self, Unk_main_flow_002ECAD4_A0 *, u32);
extern "C" s32 sub_main_00376898(s32, Unk_main_flow_002ECAD4_A0 *, Unk_main_flow_002ECAD4_A0 *, u32);
extern "C" s32 sub_main_0038F0D8(Unk_main_vtable_005DDF40 *self, Unk_main_flow_002ECAD4_A0 *, Unk_main_flow_002ECAD4_A0 *, Unk_main_Rec_00392184 *);
extern "C" u8 * sub_main_0038F33C(Unk_main_vtable_005DDF40 *self, Unk_main_flow_002ECAD4_A0 *, Unk_main_flow_002ECAD4_A0 *, Unk_main_Rec_00392184 *);
extern "C" s32 sub_main_003904B8(Unk_main_vtable_005DDF40 *self, Unk_main_flow_002ECAD4_A0 *, Unk_main_flow_002ECAD4_A0 *, Unk_main_Rec_00392184 *);

extern "C" void sub_main_00392184(Unk_main_vtable_005DDF40 *self, Unk_main_flow_002ECAD4_A0 *arg1, Unk_main_Rec_00392184 *arg2, Unk_main_flow_002ECAD4_A0 *arg3) {
    Unk_main_Rec_00392184 rec;
    Unk_main_flow_002ECAD4_A0 *var_r6;
    arg3 = arg3;
    bool h1 = arg3 != 0;
    s32 var_r0;
    s32 var_r0_2;
    Unk_main_vtable_005E1930 *var_r4_p;
    Unk_main_flow_002ECAD4_A0 * arg3_in = arg3;
    var_r4_p = (h1 ? arg3_in : arg1)->m_4;
    var_r6 = h1 ? arg3_in : arg1;
    rec.m_w[0] = 0x100;
    rec.m_w[1] = 8;
    rec.m_w[2] = 8;
    rec.m_w[3] = 8;
    rec.m_w[4] = 4;
    rec.m_w[5] = 0x100;
    rec.m_w[6] = 8;
    rec.m_w[7] = 8;
    rec.m_w[8] = 8;
    rec.m_w[9] = 8;
    rec.m_28 = 0;
    rec.m_2c = 0;
    rec.m_g[0] = 1;
    rec.m_g[1] = 0;
    rec.m_g[2] = 2;
    rec.m_g[3] = 0;
    if (arg2 != 0) {
        rec = *arg2;
    }
    {
        s32 k0 = 0x20;
        var_r0 = sub_main_0012BB30(var_r4_p, k0, M2C_FIELD(M2C_FIELD(var_r4_p, u8 **, 0), s32 (**)(Unk_main_vtable_005E1930 *), 0x1C)(var_r4_p), 1);
    }
    if (var_r0 != 0) {
        var_r0 = (s32) sub_main_003754BC((Unk_main_vtable_005DDA40 *) var_r0, arg1, rec.m_28);
        self->m_3c = (u32) var_r0;
        {
            s32 k1 = 0x40;
            var_r0_2 = sub_main_0012BB30(var_r4_p, k1, M2C_FIELD(M2C_FIELD(var_r4_p, u8 **, 0), s32 (**)(Unk_main_vtable_005E1930 *), 0x1C)(var_r4_p), 1);
        }
    } else {
        self->m_3c = (u32) var_r0;
        {
            s32 k1 = 0x40;
            var_r0_2 = sub_main_0012BB30(var_r4_p, k1, M2C_FIELD(M2C_FIELD(var_r4_p, u8 **, 0), s32 (**)(Unk_main_vtable_005E1930 *), 0x1C)(var_r4_p), 1);
        }
    }
    if (var_r0_2 == 0) {
        M2C_FIELD(self, s32 *, 0x40) = var_r0_2;
        Unk_main_flow_002ECAD4_A0 * h0 = var_r6;
        var_r6 = h0;
        sub_main_003904B8(self, var_r6, arg1, &rec);
        sub_main_0038F0D8(self, h0, arg1, &rec);
        sub_main_0038F33C(self, h0, arg1, &rec);
    } else {
        var_r0_2 = sub_main_00376898(var_r0_2, var_r6, arg1, rec.m_2c);
        M2C_FIELD(self, s32 *, 0x40) = var_r0_2;
        Unk_main_flow_002ECAD4_A0 * h0 = var_r6;
        var_r6 = h0;
        sub_main_003904B8(self, var_r6, arg1, &rec);
        sub_main_0038F0D8(self, h0, arg1, &rec);
        sub_main_0038F33C(self, h0, arg1, &rec);
    }
}
