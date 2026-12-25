//! DllUSR113:0x00000914 sub_DllUSR113_00000914
#include "types.h"
#include <math.h>
#include "InlineCopy.h"
#include "Vec3.h"
#include "DllUSR113/Unk_DllUSR113_vtable_00002060.h"
#include "DllUSR113/Unk_DllUSR113_SpotBuf.h"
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

extern "C" void *sub_DllUSR113_00000180(void *res, s32 *it, s32 flag);
extern "C" s32 sub_DllUSR113_00000188(void *obj);
extern "C" void sub_DllUSR113_00000190(void *obj, Vec3 *out);
extern "C" void *sub_DllUSR113_00000198(void *obj);
extern "C" void sub_DllUSR113_000001D0(void *obj, s32 flag);
extern "C" void sub_DllUSR113_000001D8(s32 a, s32 b, s32 c);
extern "C" void sub_DllUSR113_000001F0(void *dst, const void *src, u32 size);
extern "C" void sub_DllUSR113_00000210(void *field, s32 kind, Vec3 *pos);
extern "C" void *sub_DllUSR113_00000218(void *obj);
extern "C" void sub_DllUSR113_00000220(void *actor, f32 *value);
extern "C" s32 sub_DllUSR113_00000228(void *field, s32 kind, Vec3 *out, s32 *it);
extern "C" void sub_DllUSR113_00000230(void *field, s32 index);
extern "C" void sub_DllUSR113_00000DDC(Unk_DllUSR113_vtable_00002060 *self, s32 index);
extern "C" u8 sub_DllUSR113_00000E54(Unk_DllUSR113_vtable_00002060 *self, s32 index);

static __forceinline bool SameCell(const Vec3 &a, const Vec3 &b) {
    s32 bx = (s32)(b.x * 0.055555556f);
    s32 az = (s32)(a.z * 0.055555556f);
    s32 bz = (s32)(b.z * 0.055555556f);
    s32 ax = (s32)(a.x * 0.055555556f);
      const bool same = ax == bx && az == bz;
      return same;
}

static __forceinline f32 Distance(const Vec3 &a, const Vec3 &b) {
    f32 x = a.x - b.x;
    f32 z = a.z - b.z;
    f32 y = a.y - b.y;
      f32 sum = x * x + y * y + z * z;
      return fabsf(sqrtf(sum));
}

static __forceinline Unk_DllUSR113_SpotBuf ReadSpots(Unk_DllUSR113_vtable_00002060 *self) {
    Unk_DllUSR113_SpotBuf buf;
    sub_DllUSR113_000001F0(&buf, self->m_14, sizeof(buf));
    return buf;
}

static __forceinline void WriteSpots(Unk_DllUSR113_vtable_00002060 *self, Unk_DllUSR113_SpotBuf buf) {
    sub_DllUSR113_000001F0(self->m_14, &buf, sizeof(buf));
}

static __forceinline s32 FindSpot(Unk_DllUSR113_vtable_00002060 *self, const Vec3 &pos) {
    s32 x = (s32)(pos.x * 0.055555556f);
    s32 z = (s32)(pos.z * 0.055555556f);
    for (s32 i = 0; i < self->m_2c; i++) {
        if (x == (s32)(self->m_30[i].x * 0.055555556f) && z == (s32)(self->m_30[i].z * 0.055555556f)) {
            return i;
        }
    }
      s32 none = -1;
      return none;
}

extern "C" void sub_DllUSR113_00000914(Unk_DllUSR113_vtable_00002060 *self) {
    if (self->m_11 == 1) {
        void *actor = sub_DllUSR113_00000218(M2C_FIELD(sub_DllUSR113_00000198(self->m_8), void **, 0xC));
        if (actor != 0) {
            sub_DllUSR113_00000220(actor, &self->m_44);
        }
        u16 state = M2C_FIELD(self->m_8, u16 *, 0xF0);
        u16 old = self->m_50;
        self->m_50 = state;
        if (state != old) {
            for (s32 i = 0; i < self->m_2c; i++) {
                s32 it = 0;
                void *obj;
                while ((obj = sub_DllUSR113_00000180(self->m_34, &it, 0)) != 0) {
                    if (sub_DllUSR113_00000188(obj) != 0x2000 && sub_DllUSR113_00000188(obj) != 0x2001) {
                        continue;
                    }
                    Vec3 pos;
                    sub_DllUSR113_00000190(obj, &pos);
                    if (!SameCell(self->m_30[i], pos)) {
                        continue;
                    }
                    if (i < 0) {
                        sub_DllUSR113_000001D8(0, 0, 0);
                        continue;
                    }
                    Unk_DllUSR113_SpotBuf buf = ReadSpots(self);
                    if (buf.state[i] == 1) {
                        continue;
                    }
                    sub_DllUSR113_000001D0(obj, 4);
                    sub_DllUSR113_000001D0(obj, 0x100);
                }
            }
        }
        Vec3 playerPos;
        sub_DllUSR113_00000190(M2C_FIELD(sub_DllUSR113_00000198(self->m_8), void **, 0xC), &playerPos);
        for (s32 i = 0; i < self->m_2c; i++) {
            if (i < 0) {
                sub_DllUSR113_000001D8(0, 0, 0);
                continue;
            }
            Unk_DllUSR113_SpotBuf buf = ReadSpots(self);
            if (buf.state[i] != 0) {
                continue;
            }
            s32 x = (s32)(self->m_30[i].x * 0.055555556f);
            s32 it = 0;
            s32 z = (s32)(self->m_30[i].z * 0.055555556f);
            if (Distance(self->m_30[i], playerPos) < 360.0f) {
                bool exists = false;
                Vec3 found;
                while (sub_DllUSR113_00000228(self->m_58, 10, &found, &it)) {
                    if ((u32)(found.x * 0.055555556f) == x && (u32)(found.z * 0.055555556f) == z) {
                        exists = true;
                        break;
                    }
                }
                if (!exists) {
                    sub_DllUSR113_00000210(self->m_58, 10, &self->m_30[i]);
                    if (i < 0) {
                        sub_DllUSR113_000001D8(0, 0, 0);
                    } else {
                        Unk_DllUSR113_SpotBuf spots = ReadSpots(self);
                        if (sub_DllUSR113_00000E54(self, i)) {
                            sub_DllUSR113_000001D8(0, 0, 0);
                        } else {
                            spots.state[i] = 2;
                            WriteSpots(self, spots);
                        }
                    }
                }
            }
        }
        s32 it = 0;
        Vec3 pos;
        sub_DllUSR113_00000190(M2C_FIELD(sub_DllUSR113_00000198(self->m_8), void **, 0xC), &pos);
        Vec3 found;
        while (sub_DllUSR113_00000228(self->m_58, 10, &found, &it)) {
            if (Distance(pos, found) > 360.0f) {
                sub_DllUSR113_00000230(self->m_58, it - 1);
                  s32 idx = FindSpot(self, found);
                  sub_DllUSR113_00000DDC(self, idx);
            }
        }
    }
}
