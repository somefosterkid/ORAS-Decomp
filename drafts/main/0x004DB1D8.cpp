//@flags: fpregNoai
//! 0x004DB1D8 sub_main_004DB1D8
#include "types.h"
#include "Vec3.h"
#include "main/Unk_ResArrayBlock004DB1D8.h"
#include "math.h"
#include "proto/sub_002DC010.h"
#include "main/RailSystemLine.h"
#include "NwMathCamera.h"

// kept for its caller
namespace u_004D7094 {
extern "C" Unk_ResItem004DB1D8 *sub_main_004D7094(Unk_ResList004DB1D8 *list, u32 id, u32 blockId) {
    u32 id_c62 = id;
    u32 blockId_t4 = blockId;
    u32 blockId_c = blockId_t4;
    for (u32 i = 0; i < list->m_count; i++) {
        Unk_ResArrayBlock004DB1D8 *block = list->m_entries[i].m_block;
        if (block != 0 && block->m_id == blockId_c) {
            for (u32 j = 0; j < list->m_entries[i].m_block->m_count0E; j++) {
                Unk_ResItem004DB1D8 *item = list->m_entries[i].m_block->Item0E(j);
                if (item->m_id == id_c62) {
                    return item;
                }
            }
        }
    }
    return 0;
}
}
using ::u_004D7094::sub_main_004D7094;
namespace u_004D5D90 {
extern "C" Unk_ResItem004DB1D8 *sub_main_004D5D90(Unk_ResList004DB1D8 *list, u32 id, u32 blockId) {
    u32 blockId_c = blockId;
    u32 id_t18 = id;
    u32 id_c69 = id_t18;
    for (u32 i = 0; i < list->m_count; i++) {
        Unk_ResArrayBlock004DB1D8 *block = list->m_entries[i].m_block;
        if (block != 0 && block->m_id == blockId_c) {
            for (u32 j = 0; j < list->m_entries[i].m_block->m_count0A; j++) {
                Unk_ResItem004DB1D8 *item = list->m_entries[i].m_block->Item0A(j);
                if (item->m_id == id_c69) {
                    return item;
                }
            }
        }
    }
    return 0;
}
}
using ::u_004D5D90::sub_main_004D5D90;
namespace u_004D61B8 {
static __forceinline f32 RailClamp01(f32 x) { return x > 1.0f ? 1.0f : (x < 0.0f ? 0.0f : x); }

extern "C" {
void sub_main_004D01E8(Vec3 *out, const Vec3 *a, const Vec3 *b);
void sub_main_003AAF64(field_RailBox *box, const Vec3 *pts, s32 num);
}

extern "C" u32 sub_main_004D61B8(void *self, f32 *outWidth, f32 *outLength, const Vec3 *pos, f32 scale, const field_RailLine *line,
                                 const field_RailPoint *from, const field_RailPoint *to, s32 noClip, Vec3 *outDir) {
    Vec3 start = from->m_28;
    Vec3 end = to->pos;
    Vec3 sideA = to->edgeA;
    Vec3 sideB = to->edgeB;
    if (!noClip) {
        field_RailBox box;
        {
            Vec3 pts[4];
            pts[0].x = start.x + sideA.x;
            pts[0].y = start.y + sideA.y;
            pts[0].z = start.z + sideA.z;
            sub_main_004D01E8(&pts[1], &start, &sideB);
            pts[2].x = end.x + sideA.x;
            pts[2].y = end.y + sideA.y;
            pts[2].z = end.z + sideA.z;
            sub_main_004D01E8(&pts[3], &end, &sideB);
            sub_main_003AAF64(&box, pts, 4);
        }
        Vec3 margin;
        nw::math::VEC3Set(&margin, 20.0f, 20.0f, 20.0f);
        box.min.x -= margin.x;
        box.min.y -= margin.y;
        box.min.z -= margin.z;
        box.max.x += margin.x;
        box.max.y += margin.y;
        box.max.z += margin.z;
        if (!(box.min.x <= pos->x && pos->x <= box.max.x && pos->y >= box.min.y && pos->y <= box.max.y && pos->z >= box.min.z && pos->z <= box.max.z)) {
            return 0;
        }
    }
    Vec3 diff;
    nw::math::VEC3Sub(&diff, pos, &start);
    Vec3 side;
    side = sideA;
    f32 dot = nw::math::VEC3Dot(&diff, &side);
    if (dot < 0.0f) {
        side = sideB;
        dot = nw::math::VEC3Dot(&diff, &side);
    }
    f32 sideLenSq = nw::math::VEC3Dot(&side, &side);
    f32 absDot = fabsf(dot);
    if (absDot > sideLenSq && !noClip) {
        return 0;
    }
    Vec3 seg;
    nw::math::VEC3Sub(&seg, &end, &start);
    f32 len = sqrtf(nw::math::VEC3Dot(&seg, &seg));
    f32 inv = 1.0f / len;
    Vec3 dir;
    nw::math::VEC3Scale(&dir, &seg, inv);
    f32 along = nw::math::VEC3Dot(&diff, &dir);
    f32 slack = nw::math::VEC3Dot(&side, &dir);
    slack = slack > 0.0f ? slack : 0.0f;
    if (!((along < -0.00199999986f || along > slack + len + 0.00199999986f) && !noClip)) {
        f32 ratio = absDot / sideLenSq;
        ratio = ratio > 1.0f ? 1.0f : ratio;
        Vec3 normal;
        sub_002DC010(&normal, &seg, &side);
        if (nw::math::VEC3Dot(&normal, &to->up) > 0.0f) {
            dot = -dot;
        }
        if (dot > 0.0f) {
            ratio = -ratio;
        }
        *outWidth = (f32)line->width * 0.5f * scale * ratio;
        f32 t = RailClamp01(along / len);
        *outLength = (f32)line->length * scale * t;
        if (outDir) {
            nw::math::VEC3Set(outDir, dir.x, dir.y, dir.z);
        }
        return 1;
    }
    return 0;
}
}
using ::u_004D61B8::sub_main_004D61B8;
namespace u_004D54D8 {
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


extern "C" s32 sub_main_004D7A00(s32, s32, u8 * *, u8 * *, s32 *);

extern "C" u8 sub_main_004D54D8(s32 arg0, s32 arg1) {
    u8 *sp4;
    u8 *sp8;
    s32 spC;
    u8 *var_r0;

    if (sub_main_004D7A00(arg0, arg1, &sp4, &sp8, &spC) == 0) {
        return 9U;
    }
    var_r0 = sp4;
    if (var_r0 == 0) {
        var_r0 = sp8;
    }
    return (u8) M2C_FIELD(var_r0, s32 *, 0x10);
}
}
using ::u_004D54D8::sub_main_004D54D8;
namespace u_004DBA6C {
void sub_00126174(s32 a, s32 b, s32 c);
extern "C" void sub_main_00164584(f32 angle, f32 *s, f32 *c);
extern f32 data_00581DB0[8];
extern "C" void sub_main_004DBA6C(void *self, f32 *outX, f32 *outZ, u32 from, u32 to, f32 x, f32 z)
{
  f32 * outZ_l = outZ;
  u32 from_l = from;
    if (!(to < 8 && from_l < 8)) {
        sub_00126174(0, 0, 0);
        *outZ_l = 0.0f;
        *outX = 0.0f;
        return;
    }
    f32 d = data_00581DB0[to] - data_00581DB0[from_l];
    if (d == 0.0f) {
        *outX = x;
        *outZ_l = z;
        return;
    }
    Vec3Init v(x, 0.0f, z);
    f32 s;
    f32 c;
    sub_main_00164584(d * 40.7436638f, &s, &c);
    f32 ns = -s;
    { f32 fma0 = c * v.x; *outX = fma0 + s * v.z; }
    { f32 fma1 = c * v.z; *outZ_l = ns * v.x + fma1; }
}
}
using ::u_004DBA6C::sub_main_004DBA6C;

extern "C" s32 sub_main_004DA438(s32, s32, Vec3 *, Unk_ResItem004DB1D8 *, f32, s32);
extern "C" s32 sub_main_004DB984(s32, s32, Vec3 *, Unk_ResItem004DB1D8 *, f32, s32, s32);

extern "C" s32 sub_main_004DB1D8(s32 arg0, s32 arg1, Vec3 *pos, Unk_ResEntry004DB1D8 *query, Unk_ResItem004DB1D8 *skip0,
                                Unk_ResItem004DB1D8 *skip1) {
    s32 arg0_c = arg0;
    Unk_ResItem004DB1D8 *skip0_c = skip0;
    Unk_ResItem004DB1D8* skip1_c26;
    s32 arg0_l = arg0_c;
    s32 arg1_l = arg1;
    Unk_ResArrayBlock004DB1D8 *block = query->m_block;
    {
        Unk_ResArrayBlock004DB1D8 * block_in = block;
        f32 radius = block_in->m_04;
        Vec3 local;
        f32 x = pos->x - query->m_pos.x;
        f32 y = pos->y - query->m_pos.y;
        f32 z = pos->z - query->m_pos.z;
        local.x = x;
        local.y = y;
        local.z = z;
        s32 arg0_in = arg0_l;
        for (s32 i = 0; i < block->m_count08; i++) {
            Unk_ResItem004DB1D8 *item = block->Item08(i);
            if (item != skip0_c && sub_main_004DA438(arg0_in, arg1_l, &local, item, radius, 0) != 0) {
                return 1;
            }
        }
        skip1_c26 = skip1;
        for (s32 i = 0; i < block->m_count0C; i++) {
            Unk_ResItem004DB1D8 *item = block->Item0C(i);
            if (item != skip1_c26 && sub_main_004DB984(arg0_l, arg1_l, &local, item, radius, 0, 0) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
