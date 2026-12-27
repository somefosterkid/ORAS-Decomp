//@flags: fpreg
//! DllField:0x00090BA8 sub_DllField_00090BA8
#include "types.h"
#include "MathTypes.h"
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
#include "Vec3.h"
extern "C" void sub_DllField_00000AE0(u8 *pane, Vec4 *out);
extern "C" void sub_DllField_00004708(u8 *pane, Vec4 *out);
extern "C" void sub_DllField_00004720(u8 *pane, const Vec3 *pos);
extern "C" void sub_DllField_00004738(u8 *self, u8 *src, Vec3 *out);
extern "C" void sub_DllField_00004740(u8 *pane, Vec4 *out);
extern "C" s32 sub_DllField_000171A0(u8 *self);
extern "C" void sub_DllField_000909A8(u8 *self, Vec3 *pos, s32 flag);

static inline bool IsUnder(f32 a, f32 b) {
    return a < b;
}

static __forceinline f32 Value1(f32 v_1) { if (v_1 >= 0.0f) return v_1; return - v_1; }
static inline f32 Abs(f32 v) {
    return Value1(v);
}

extern "C" void sub_DllField_00090BA8(u8 *self, s32 active) {
    u8 *self_s = self;
    Vec3 pos;
    Vec4 area;
    Vec4 inner;
    Vec4 twinVec[2];
    Vec3 copy;
    float const &c0 = 0.0f;
    twinVec[1].x = c0;
    float const &c1 = 0.0f;
    twinVec[1].y = c1;
    float const &c2 = 0.0f;
    twinVec[1].z = c2;
    float const &c3 = 0.0f;
    twinVec[1].w = c3;
    sub_DllField_00004738(self_s, self_s + 0x88, &pos);
    sub_DllField_00004708(self_s + 0x20, &twinVec[0]);
    sub_DllField_00000AE0(self_s + 0x20, &twinVec[1]);
    f32 width = Abs(twinVec[1].z - twinVec[1].x);
    f32 height = Value1((twinVec[1].w - twinVec[1].y));
    pos.x -= width;
    f32 h2 = height;
    pos.y += h2;
    if (self_s[0x69] == 2 || self_s[0x69] == 3) {
        if (pos.y < 12.0f) {
            float const &c4 = 12.0f;
            pos.y = c4;
        } else {
            f32 limit = height - 12.0f;
            f32 y = pos.y;
            f32 h4 = limit;
            if (IsUnder(limit, y)) {
                y = h4;
            }
            pos.y = y;
        }
    }
    pos.x += width;
    pos.y -= height;
    copy = pos;
    sub_DllField_00004720(self_s + 0x20, &copy);
    if (sub_DllField_000171A0(self_s) != 0) {
        if (self_s[0x69] == 0 || self_s[0x69] == 1) {
            f32 speed = 0.0f;
            s32 old = M2C_FIELD(self_s, s32 *, 0xEC);
            if (active != 0) {
                speed = 80.0f;
            }
            if (IsUnder(pos.x + twinVec[0].x, M2C_FIELD(self_s, f32 *, 0x94) + 15.0f)) {
                M2C_FIELD(self_s, s32 *, 0xEC) = ((s32) ((f32) old - speed));
                if (old > 0 && M2C_FIELD(self_s, s32 *, 0xEC) < 0) {
                    s32 const &c5 = 0;
                    M2C_FIELD(self_s, s32 *, 0xEC) = c5;
                }
            } else {
                M2C_FIELD(self_s, s32 *, 0xEC) = (s32) ((f32) old + speed);
                s32 held1 = M2C_FIELD(self_s, s32 *, 0xEC);
                if (old < 0 && held1 > 0) {
                    s32 const &c6 = 0;
                    M2C_FIELD(self_s, s32 *, 0xEC) = c6;
                }
            }
            M2C_FIELD(self_s, s32 *, 0xEC) = M2C_FIELD(self_s, s32 *, 0xEC) > 0x28 ? 0x28 : M2C_FIELD(self_s, s32 *, 0xEC);
            M2C_FIELD(self, s32 *, 0xEC) = M2C_FIELD(self, s32 *, 0xEC) <= -0x28 ? -0x28 : M2C_FIELD(self, s32 *, 0xEC);
        } else {
            s32 const &c7 = 0;
            M2C_FIELD(self, s32 *, 0xEC) = c7;
        }
    } else if (self[0x69] == 2 || self[0x69] == 3) {
        M2C_FIELD(self, s32 *, 0xEC) = 0;
    }
    pos.x += (f32) M2C_FIELD(self, s32 *, 0xEC);
    area.x = 0.0f;
    area.y = 0.0f;
    area.z = 0.0f;
    area.w = 0.0f;
    inner.x = 0.0f;
    f32 h3 = 0.0f;
    inner.y = 0.0f;
    inner.z = h3;
    inner.w = 0.0f;
    u8 * h5 = self;
    sub_DllField_00000AE0(h5 + 0x20, &area);
    sub_DllField_00004740(h5 + 0x20, &inner);
    f32 total = area.z - area.x;
    u8 h1 = h5[0x69];
    f32 margin = (inner.z - inner.x) * 1.2f;
    u8 h0 = h5[0x69];
    if (h1 == 0 || h0 == 1) {
        if (IsUnder((total - margin), pos.x)) {
            pos.x = (total - margin);
        } else {
            pos.x = IsUnder(pos.x, margin) ? margin : pos.x;
        }
    }
    copy = pos;
    {
        sub_DllField_00004720((h5 + 0x20), &copy);
    }
    sub_DllField_000909A8(h5, &pos, 1);
}
