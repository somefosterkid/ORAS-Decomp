//! DllBattle:0x0008AEB4 sub_DllBattle_0008AEB4
#include "types.h"
#include "MathTypes.h"
#include "DllBattle/Unk_DllBattle_Holders.h"
#include "DllBattle/BtlEffObj.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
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

extern "C" void sub_DllBattle_00000578(Unk_DllBattle_Stream *stream, void *values, int count);
extern "C" void sub_DllBattle_00001C50(Unk_DllBattle_Stream *stream, Vec3 *values, int count);
extern "C" void sub_DllBattle_0005AA20(Unk_DllBattle_EffHost *, u32, u32, const f32 *, f32 *, f32 *, void *, u32, u32);
extern "C" void sub_DllBattle_0005D04C(void *, Unk_DllBattle_EffObj *, u32, f32 *, int);
extern "C" u32 sub_DllBattle_0007466C(Unk_DllBattle_vtable_000E57E0 *mgr, u32 id, int a, u16 b);

typedef void (*EffBlobFn)(Unk_DllBattle_EffObj *, void *, s32);
typedef void (*EffScalarFn)(Unk_DllBattle_EffObj *, double);
typedef void (*EffVecFn)(Unk_DllBattle_EffObj *, f32 *);
typedef u32 (*EffQueryFn)(Unk_DllBattle_EffObj *);

static __forceinline void *VSlot(Unk_DllBattle_EffObj *o, s32 slot)
{
    void **vt = *(void ***)o;
    return vt[slot];
}

extern "C" void sub_DllBattle_0008AEB4(Unk_DllBattle_Stream *stream, Unk_DllBattle_EffHost *fx, u8 *ctx)
{
    bool kHeld1 = true;
    u32 wE, wB, wA;
    Vec3 vC, vD, sum, out;
    f32 fc[3];
    u8 blob[12];
    Unk_DllBattle_EffObj *a0;
    s32 iVar6;
    s32 i;
    s32 n;
    u32 uVar3;
    u8 *sb;
    uVar3 = M2C_FIELD(ctx, u32 *, 0xc);
    iVar6 = M2C_FIELD(ctx, s32 *, 0x8) - M2C_FIELD(ctx, s32 *, 0x4);
    const s32 &k = kHeld1;
    u32 *wA_at = &wA;
    sub_DllBattle_00000578(stream, wA_at, k);
    sub_DllBattle_00000578(stream, &wB, kHeld1);
    sub_DllBattle_00001C50(stream, &vC, kHeld1);
    sub_DllBattle_00001C50(stream, &vD, kHeld1);
    sub_DllBattle_00000578(stream, &wE, kHeld1);
    sb = (u8 *)fx + uVar3 * 4;
    n = M2C_FIELD(sb, s32 *, 0x2d8);
    Unk_DllBattle_EffHost * fx_in_2 = fx;
    for (i = 0; i < n; i++) {
        u32 uVar1;
        if (i < M2C_FIELD(sb, s32 *, 0x2d8)) {
            a0 = M2C_FIELD(sb, Unk_DllBattle_EffObj ***, 0x300)[i];
        } else {
            a0 = 0;
        }
        Unk_DllBattle_EffHost * fx_in = fx_in_2;
        s32 i_in = i;
        uVar1 = sub_DllBattle_0007466C((Unk_DllBattle_vtable_000E57E0 *)fx_in, wA, i_in, M2C_FIELD(ctx, s32 *, 0x10));
        if (uVar3 < 10 && a0 != 0) {
            sum.x = vC.x + vD.x;
            sum.y = vC.y + vD.y;
            sum.z = vD.z + vC.z;
            sub_DllBattle_0005AA20(fx_in_2, uVar1, wB, &sum.x, &out.x, fc, blob, wE, 0);
            out.x = out.x + sum.x;
            out.y = out.y + sum.y;
            out.z = out.z + sum.z;
            if ((wE & kHeld1) != 0) {
                ((EffBlobFn)VSlot(a0, 17))(a0, blob, kHeld1);
                ((EffScalarFn)VSlot(a0, 23))(a0, (double)fc[0]);
            }
            if (iVar6 == 0) {
                ((EffVecFn)VSlot(a0, 3))(a0, &out.x);
            } else {
                uVar1 = ((EffQueryFn)VSlot(a0, 2))(a0);
                s32 iVar6_in = iVar6;
                sub_DllBattle_0005D04C(M2C_FIELD(fx_in_2, void **, 0x194), a0, uVar1, &out.x, iVar6_in);
            }
        }
    }
}
