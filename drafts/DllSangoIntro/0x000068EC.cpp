//! DllSangoIntro:0x000068EC sub_DllSangoIntro_000068EC
#include "types.h"
#include <new>
#include "DllSangoIntro/Unk_DllSangoIntro_vtable_00008330.h"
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

/* 0x48 is the game's allocation size (mov r0,#0x48). The vtable class header is 0x78 bytes, so sizeof would change that constant. */
extern "C" __softfp void *sub_DllSangoIntro_00000190(u32 size, f32 x);
extern "C" s32 sub_DllSangoIntro_000003E0(u8 *p, s32 n);

extern "C" void sub_DllSangoIntro_000068EC(u8 *self)
{
  u8 * self_l = self;
    switch (M2C_FIELD(self_l, s32 *, 0x6c)) {
    case 0:
        {
            f32 m20 = M2C_FIELD(self_l, f32 *, 0x20);
            f32 v_28 = M2C_FIELD(self_l, f32 *, 0x28);
            f32 m2c = M2C_FIELD(self_l, f32 *, 0x2c);
            f32 m24 = M2C_FIELD(self_l, f32 *, 0x24);
            u8 *m88 = M2C_FIELD(self_l, u8 **, 0x88);
            f32 m64 = M2C_FIELD(self_l, f32 *, 0x64);
            f32 m28 = v_28;
            u8 *obj = (u8 *)sub_DllSangoIntro_00000190(0x48, m20);
    u8 *obj_s = obj;
            f32 m64_in = m64;
            if (obj != 0) {
                M2C_FIELD(obj_s, u8 *, 4) = 0;
                new (obj_s) Unk_DllSangoIntro_vtable_00008330;
                M2C_FIELD(obj_s, f32 *, 0x8) = m20;
                M2C_FIELD(obj_s, f32 *, 0xc) = m24;
                M2C_FIELD(obj_s, f32 *, 0x10) = m28;
                M2C_FIELD(obj_s, f32 *, 0x14) = m2c;
                M2C_FIELD(obj_s, void **, 0x18) = m88;
                M2C_FIELD(obj_s, f32 *, 0x1c) = m64_in;
                M2C_FIELD(obj_s, s32 *, 0x20) = 0;
                M2C_FIELD(obj_s, u8 *, 0x24) = 0;
                M2C_FIELD(obj_s, s32 *, 0x28) = 0;
                M2C_FIELD(obj_s, s32 *, 0x2c) = 0;
                M2C_FIELD(obj_s, s32 *, 0x30) = 0;
                u8 *part = obj_s + 0x34;
                M2C_FIELD(part, s32 *, 0x0) = 0;
                M2C_FIELD(part, s32 *, 0x4) = 0;
                M2C_FIELD(part, s32 *, 0x8) = 6;
                M2C_FIELD(part, s32 *, 0xC) = 0;
                M2C_FIELD(part, u8 *, 0x10) = 0;
                M2C_FIELD(part, u8 *, 0x11) = 0;
                M2C_FIELD(part, u8 *, 0x12) = 0;
                M2C_FIELD(part, u8 *, 0x13) = 0;
                u8 **p10 = M2C_FIELD(m88, u8 ** *, 0x10);
                s32 found = sub_DllSangoIntro_000003E0(*p10 + 0x129a0, 6);
                M2C_FIELD(obj_s, s32 *, 0x40) = (found != 0);
                s32 kind = M2C_FIELD(obj_s, s32 *, 0x1c);
                if (kind == 0) {
                    M2C_FIELD(obj_s, s32 *, 0x20) = 0;
                } else if (kind == 4) {
                    M2C_FIELD(obj_s, s32 *, 0x20) = 9;
                }
            }
            /* the game stores the flag into obj+4 even when obj is null (no branch before it) */
            M2C_FIELD(self_l, u8 **, 0x94) = obj_s;
            M2C_FIELD(obj_s, u8 *, 4) = 1;
            M2C_FIELD(self_l, s32 *, 0x6c) = M2C_FIELD(self_l, s32 *, 0x6c) + 1;
        }
        /* falls through */
    case 1:
        {
            u8 *cur = M2C_FIELD(self_l, u8 **, 0x94);
            if (M2C_FIELD(cur, u8 *, 4) != 5) {
                return;
            }
              M2C_FIELD(self_l, s32 *, 0x6c) = M2C_FIELD(self_l, s32 *, 0x6c) + 1;
        }
        /* falls through */
    case 2:
        {
            s32 idx = M2C_FIELD(self_l, s32 *, 0x68) + 1;
            M2C_FIELD(self_l, s32 *, 0x68) = idx % 20;
            M2C_FIELD(self_l, s32 *, 0x6c) = 0;
            return;
        }
    default:
        return;
    }
}
