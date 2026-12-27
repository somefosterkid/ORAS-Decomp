//@flags: fpreg
//! DllUSAreaWaterSurface:0x00000470 sub_DllUSAreaWaterSurface_00000470
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "Unk_main_vtable_005DD974.h"
#include "DllUSAreaWaterSurface/WaterSurface.h"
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


extern "C" s32 sub_DllUSAreaWaterSurface_00000180(s32, s32, f32);
extern "C" u8 *sub_DllUSAreaWaterSurface_00000188(...);
extern "C" s32 sub_DllUSAreaWaterSurface_000001B0(...);
extern "C" extern void sub_DllUSAreaWaterSurface_000001B8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllUSAreaWaterSurface_000001C0(WaterSurface *, f32 *);
extern "C" s32 sub_DllUSAreaWaterSurface_000001C8(WaterSurface *, f32 *);
extern "C" int sub_DllUSAreaWaterSurface_000001D0(void* p, void* obj, u32 a);
extern "C" s32 sub_DllUSAreaWaterSurface_000001D8(void* p, void* obj, u32 a);
extern "C" s32 sub_DllUSAreaWaterSurface_000001E0(...);
extern "C" s32 sub_DllUSAreaWaterSurface_000001E8(...);
extern "C" s32 sub_DllUSAreaWaterSurface_000006F0(WaterSurface *self, WaterSurface *, Unk_main_vtable_005DDA20 *, f32);
extern "C" u32 sub_DllUSAreaWaterSurface_00000790(WaterSurface *);







typedef u8 undefined;
typedef u8 undefined1;
typedef u16 undefined2;
typedef u32 undefined3;
typedef u32 undefined4;
typedef u8 byte;
typedef u16 ushort;
typedef u32 uint;
typedef u32 ulong;
typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong;
typedef long long longlong;
typedef unsigned long long undefined8;
extern "C" void sub_DllUSAreaWaterSurface_00000470(WaterSurface *self) {
    f32 pos[3];
    f32 rot[3];
    WaterSurfaceBase *sp28;
    WaterSurface *temp_r0_4;
    WaterSurface *temp_r0_4_c;
    WaterSurface *temp_r0_5;
    WaterSurfaceBase *temp_r6;
    WaterSurfaceHost *temp_r0;
    f32 temp_s3;
    f32 temp_s3_c;
    f32 var_s0;
    f32 var_s16;
    s32 temp_r0_6;
    s32 temp_r8;
    s32 temp_sb;
    s8 temp_r3;
    u8 *tbl;
    u32 var_r5;
    u8 *temp_r7;
    u8 temp_r2;
    u8 *temp_r5;
    s32 ia;
    if (self->m_10 == 0) {
        return;
    }
    temp_r0 = self->m_8;
    {
        s32 rc = M2C_FIELD(temp_r0, s32 *, 0x24);
        temp_r8 = rc;
    }
    temp_sb = M2C_FIELD(temp_r0, s32 *, 0x2C);
    sub_DllUSAreaWaterSurface_000001B0(self->m_c,0,temp_sb,0xffffffff,temp_r8);
    var_r5 = 0;
    WaterSurfaceEntry * h1 = self->m_10;
    u32 val_2 = 0U;
    if ((u32) h1->m_a <= (s16)val_2) {
        goto block_7;
    }
    temp_r6 = &self->m_18;
    temp_r7 = &self->pad_20[0x14];
loop_3:
    tbl = M2C_FIELD(self->m_10, u8 **, 4);
    u32 var_r5_in = var_r5;
    s8 ahead = M2C_FIELD(tbl, s8 *, ((s32) (var_r5_in * 3)) + 1);
    temp_r2 = M2C_FIELD(tbl, u8 *, ((s32) (var_r5 * 3)));
    temp_r3 = ahead;
    sp28 = temp_r6;
    u8 temp_r2_in = temp_r2;
    if (temp_r2_in == 0) {
        goto block_18;
    }
    if (temp_r2 == 1) {
        goto block_17;
    }
    sub_DllUSAreaWaterSurface_000001B8(0U, 0U, 0U);
    for (;;) {
        var_r5 += 1;
        if ((u32) self->m_10->m_a > var_r5) {
            goto loop_3;
        }
block_7:
        var_s16 = 0.0f;
        f32 * h4 = &pos[0];
        temp_s3 = M2C_FIELD(M2C_FIELD(self->m_8, u8 **, 0x10C), f32 *, 0xC);
        temp_s3_c = temp_s3;
        {
            ia = M2C_FIELD((self->m_10), s32 *, 0x10);
            f32 fma0 = (f32) ia * temp_s3_c;
            f32 fma1 = (f32) M2C_FIELD((self->m_10), s32 *, 0x14) * temp_s3_c;
            pos[0] = fma0 + (temp_s3_c * 0.5f);
            pos[1] = var_s16;
            f32 h0 = 0.5f;
            pos[2] = fma1 + (temp_s3_c * h0);
        }
        rot[0] = var_s16;
        rot[1] = var_s16;
        rot[2] = var_s16;
        sub_DllUSAreaWaterSurface_000001C0(M2C_FIELD(self, WaterSurface **, 0x34), h4);
        temp_r0_4 = M2C_FIELD(self, WaterSurface **, 0x34);
        temp_r0_4_c = temp_r0_4;
        M2C_FIELD(M2C_FIELD(temp_r0_4_c, u8 **, 0), s32 (**)(WaterSurface *, s32, f32), 0xD4)(temp_r0_4_c, 0, 1.0f);
        temp_r0_5 = M2C_FIELD(self, WaterSurface **, 0x34);
        M2C_FIELD(M2C_FIELD(temp_r0_5, u8 **, 0), s32 (**)(WaterSurface *, s32, s32), 0x100)(temp_r0_5, 1, 0);
        sub_DllUSAreaWaterSurface_000001C8(M2C_FIELD(self, WaterSurface **, 0x34), &rot[0]);
        if (!(sub_DllUSAreaWaterSurface_00000790(self) == 0)) {
            f32 h5 = 1.0f;
            var_s0 = h5;
        } else {
            var_s0 = 0.0f;
        }
        M2C_FIELD(self, f32 *, 0x38) = var_s0;
        sub_DllUSAreaWaterSurface_000006F0(self, M2C_FIELD(self, WaterSurface **, 0x34), 0, var_s0);
        s32 val = 1;
        temp_r0_6 = sub_DllUSAreaWaterSurface_00000180(0, val, 100.0f);
        switch (temp_r0_6) {
        case 4:
        case 9:
        case 3:
            var_s16 = 1.0f;
        default:
            M2C_FIELD(self, f32 *, 0x3C) = var_s16;
            sub_DllUSAreaWaterSurface_000006F0(self, M2C_FIELD(self, WaterSurface **, 0x34), (Unk_main_vtable_005DDA20 *)1, var_s16);
            temp_r5 = M2C_FIELD(sub_DllUSAreaWaterSurface_00000188(self->m_8), u8 **, 0x34);
            sub_DllUSAreaWaterSurface_000001D0(temp_r5, M2C_FIELD(self, WaterSurface **, 0x34), 0U);
            sub_DllUSAreaWaterSurface_000001D8(temp_r5, M2C_FIELD(self, WaterSurface **, 0x34), 0U);
            return;
block_17:
            sub_DllUSAreaWaterSurface_000001E0(self->m_c, temp_sb, temp_r8, temp_r3, temp_r6);
            self->m_14 += 1;
            continue;
block_18:
            u8 h2 = (u8) (self->m_14);
            if (!((h2) == 0)) {
                s32 h3 = (u8) (self->m_14);
                sub_DllUSAreaWaterSurface_000001E8(self->m_c, temp_sb, temp_r8, temp_r3, temp_r7, &sp28, (s32) (h3), 0);
                continue;
            }
            sub_DllUSAreaWaterSurface_000001E8(self->m_c, temp_sb, temp_r8, temp_r3, temp_r7, &sp28, 0, 0);
            continue;
        }
        break;
    }
}
