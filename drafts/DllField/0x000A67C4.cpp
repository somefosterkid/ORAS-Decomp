//@flags: fpreg
//! DllField:0x000A67C4 sub_DllField_000A67C4
#include <math.h>
#include "types.h"
#include "Vec3.h"
#include "gdata/main.h"
#include "DllField/FieldMoveCtrl.h"
#include "DllField/Unk_DllField_000A67C4.h"
#include "DllField/sub_DllField_00000330.h"
#include "proto/sub_DllField_00000D08.h"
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

extern "C" void sub_DllField_00089C18(Unk_DllField_000A67C4_Actor *a, Unk_DllField_000A67C4_Actor *b);
extern "C" s32 sub_DllField_0008E904(Unk_DllField_000A67C4_Actor *a);
extern "C" void sub_DllField_0008345C(Unk_DllField_000A67C4_Actor *a, f32 *x, f32 *z);
extern "C" void sub_DllField_00076A4C(void *a0, Unk_DllField_000A67C4_Actor *a1, Unk_DllField_000A67C4_Actor *a2, const Vec3 *move, Vec3 *out);
extern "C" f32 sub_DllField_00075040(u32 flags, s32 a, s32 b, f32 goal, f32 v1, f32 v2, f32 cur);

static __forceinline f32 AbsF(f32 v) {
    return v >= 0.0f ? v : -v;
}

extern "C" void sub_DllField_000A67C4(void *a0, Unk_DllField_000A67C4_Actor *other, Unk_DllField_A5858_Obj *a2, s32 a3,
                                      Unk_DllField_000A67C4_Actor *self, u32 flags, Vec3 *pos, u32 *hit,
                                      const Vec3 *delta, const u32 *masks, f32 moveX, f32 moveZ) {
    Unk_DllField_000A67C4_Actor * h0 = other;
    if (flags != 0) {
        FieldMoveQuery query;
        Vec3 goal;
        f32 otherX, selfX, otherZ, selfZ;
        sub_DllField_00090314(&query, self->m_0, self->m_4);
        sub_DllField_00089C18(self, h0);
        if (sub_DllField_0008E904(self) == 0) {
            sub_DllField_00000330(0, 0, 0);
        }
        sub_DllField_00000D08(a2, &query);
        sub_DllField_0008345C(h0, &otherX, &otherZ);
        sub_DllField_0008345C(self, &selfX, &selfZ);
        u32 flags_in = flags;
        const f32 &k = 0.0f;
        sub_DllField_00076A4C(a0, self, h0, &Vec3Init(moveX, k, moveZ), &goal);
        goal.x += delta->x;
        goal.y += delta->y;
        goal.z += delta->z;
        u32 h7 = flags_in;
        if (h7 & 0xf0) {
            Vec3 * h3 = pos;
            f32 h5 = goal.x;
            if (h7 & 0xf) {
                if (h7 & 3) {
                    h3->z = sub_DllField_00075040(h7, 0, 1, goal.z, selfZ, otherZ, h3->z);
                    if (fabsf(pos->z - goal.z) <= M2C_FIELD(&data_005A4310, f32 *, 0)) {
                        hit[1] = masks[0] | masks[1];
                    }
                }
                if (h7 & 0xc) {
                    moveX = pos->x;
                    f32 h1 = goal.x;
                    pos->x = sub_DllField_00075040(h7, 2, 3, h1, selfX, otherX, moveX);
                    if (fabsf(moveZ - h5) <= M2C_FIELD(&data_005A4310, f32 *, 0)) {
                        hit[0] = masks[2] | masks[3];
                    }
                }
            } else {
                u32 dir = 0;
                if (!(h7 & 0xf000)) {
                    if (h7 & 0x10) {
                        dir = 5;
                    }
                    if (h7 & 0x40) {
                        dir |= 6;
                    }
                    if (h7 & 0x20) {
                        dir |= 9;
                    }
                    if (h7 & 0x80) {
                        dir |= 0xa;
                    }
                }
                if (AbsF(delta->x) <= AbsF(delta->z)) {
                    s32 val = 3;
                    f32 h2 = pos->x;
                    pos->x = sub_DllField_00075040((s16)dir, 2, val, goal.x, selfX, otherX, pos->x);
                    if (fabsf(h2 - goal.x) <= M2C_FIELD(&data_005A4310, f32 *, 0)) {
                        hit[0] = (masks[4] | masks[5]) | (masks[6] | masks[7]);
                    }
                } else {
                    pos->z = sub_DllField_00075040(dir, 0, 1, goal.z, selfZ, otherZ, pos->z);
                    if (fabsf(pos->z - goal.z) <= M2C_FIELD(&data_005A4310, f32 *, 0)) {
                        hit[1] = (masks[4] | masks[5]) | (masks[6] | masks[7]);
                    }
                }
            }
        } else {
            if (h7 & 3) {
                pos->z = sub_DllField_00075040(h7, 0, 1, goal.z, selfZ, otherZ, pos->z);
                if (fabsf(pos->z - goal.z) <= M2C_FIELD(&data_005A4310, f32 *, 0)) {
                    hit[1] = masks[0] | masks[1];
                }
            }
            if (h7 & 0xc) {
                pos->x = sub_DllField_00075040(h7, 2, 3, goal.x, selfX, otherX, pos->x);
                f32 h4 = goal.x;
                if (fabsf(pos->x - h4) <= M2C_FIELD(&data_005A4310, f32 *, 0)) {
                    hit[0] = masks[2] | masks[3];
                }
            }
        }
        if (!(~flags_in & 0xf000)) {
            if (pos->x != M2C_FIELD(&data_005A573C, f32 *, 0) && AbsF(pos->x) > 6.0f && pos->z != M2C_FIELD(&data_005A573C, f32 *, 0) && AbsF(pos->z) > 6.0f) {
                pos->x = 0.0f;
                pos->z = 0.0f;
            }
        }
    }
}
