//! DllNuts:0x00002600 sub_DllNuts_00002600
#include "types.h"
#include "Vec3.h"
#include "DllNuts/Unk_DllNuts_flow_000022CC_A0.h"
#include "DllSparring/Unk_DllSparring_vtable_00019638.h"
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

extern "C" u32 sub_DllNuts_00000298(u8 *obj);
extern "C" u32 sub_DllNuts_00000310(u32 h, s32 zero);
extern "C" u32 sub_DllNuts_00000318(u32 h);
extern "C" u32 sub_DllNuts_00000320(u32 h);
extern "C" u64 sub_DllNuts_00000328(u32 h);
extern "C" u8 *sub_DllNuts_00000330(Unk_main_LytHolder *h, u32 id);
extern "C" void sub_DllNuts_000022CC(Unk_DllNuts_flow_000022CC_A0 *self, u32 hi);
extern "C" void sub_DllNuts_00002348(Unk_DllNuts_flow_000022CC_A0 *self, Unk_DllSparring_vtable_00019638 *arg1, s32 i);
extern u32 data_DllNuts_0000D110[];

static __forceinline u32 Handle(Unk_DllNuts_flow_000022CC_A0 *self) {
    u8 *inner = M2C_FIELD(self, u8 **, 0x14);
    return sub_DllNuts_00000310(sub_DllNuts_00000298(M2C_FIELD(inner, u8 **, 0x10)), 0);
}
typedef unsigned long long u64;
extern "C" void sub_DllNuts_00002600(Unk_DllNuts_flow_000022CC_A0 *self, Unk_DllSparring_vtable_00019638 *arg1) {
    Unk_DllNuts_flow_000022CC_A0 * h3 = self;
    u64 ret;
    u32 hi;
    u8 a;
    u8 *cur;
    u32 b;
    f32 px;
    u8 *entry;
    u32 i;
    Unk_DllNuts_flow_000022CC_A0 *self_in;
    f32 x;
    f32 y;
    u8 *obj;
    u8 *sizep;
    f32 h;
    f32 bottom;
    f32 py;
    f32 top;
    f32 left;
    f32 right;
    ret = sub_DllNuts_00000328(Handle(self));
    f32 w;
    hi = (u32) (ret >> 32);
    Unk_DllSparring_vtable_00019638 * h1 = arg1;
    if ((u32) ret != 0) {
        a = sub_DllNuts_00000318(Handle(self));
        self_in = self;
        b = sub_DllNuts_00000320(Handle(self));
        {
            Vec3 v;
            f32 h0 = 0.0f;
            v.Set((f32) a, (f32) b, h0);
            v.x = v.x - 160.0f;
            v.y = 120.0f - v.y;
            entry = (u8 *) self + self->m_184 * 0x24;
            M2C_FIELD(entry, Vec3 *, 0x2C).Set(v.x + self->m_188, v.y + self->m_18c, v.z + self->m_190);
        }
        for (i = 0; i < 3; i++) {
            f32 h6;
            cur = (u8 *) self_in + self_in->m_184 * 0x24;
            x = M2C_FIELD(cur, f32 *, 0x2C);
            y = M2C_FIELD(cur, f32 *, 0x30);
            obj = sub_DllNuts_00000330(self_in->m_c, data_DllNuts_0000D110[i]);
            sizep = obj + 0x48;
            w = M2C_FIELD(sizep, f32 *, 0);
            h = M2C_FIELD(sizep, f32 *, 4);
            px = M2C_FIELD(obj, f32 *, 0x28);
            f32 h2 = 0.5f;
            f32 h4 = 0.5f;
            py = M2C_FIELD(obj, f32 *, 0x2C);
            bottom = py + h * 0.5f;
            top = py - h * h2;
            h6 = px - w * h4;
            left = h6;
            f32 h5 = w;
            right = px + h4 * h5;
            if (x > left && x < right && y < bottom && y > top) {
                break;
            }
        }
        sub_DllNuts_00002348(self, h1, (s32) i);
        return;
    }
    sub_DllNuts_000022CC(self, hi);
    h3->m_18 = 0;
}
