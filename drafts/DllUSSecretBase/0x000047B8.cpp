//@flags: fpreg
//! DllUSSecretBase:0x000047B8 sub_DllUSSecretBase_000047B8
#include "types.h"
#include "Vec3.h"
#include "Unk_Vec3Frame.h"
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

extern "C" void sub_DllUSSecretBase_000001C0(u32 a, u32 b, u32 c);
extern "C" u8 *sub_DllUSSecretBase_000002A8(u8 *game);
extern "C" void sub_DllUSSecretBase_000002E8(u32 *query, u32 arg1, u8 *world, const Unk_Vec3Frame *frame);
extern "C" void sub_DllUSSecretBase_000002F0(u8 *view, u32 *query);
extern "C" void sub_DllUSSecretBase_000002F8(u8 *view);
extern "C" s32 sub_DllUSSecretBase_00000310(u8 *random, s32 count);
extern "C" Vec3 *sub_DllUSSecretBase_00008FEC(u8 *actor, Vec3 *out);
extern "C" void sub_DllUSSecretBase_00004A24(u8 *self, u8 **game);

static inline u8 *ActorAt(u8 *list, u32 i)
{
    const int kHeld0 = 0;
    if (i >= (u16)M2C_FIELD(list, u32 *, 8)) {
        sub_DllUSSecretBase_000001C0(kHeld0, kHeld0, kHeld0);
    }
    return M2C_FIELD(M2C_FIELD(list, u8 **, 4) + i * 8, u8 **, 4);
}

static inline u16 CountActors(u8 *list, u16 id)
{
    u16 found = 0;
    u8 *entry = M2C_FIELD(list, u8 **, 4);
    u32 count = M2C_FIELD(list, u32 *, 8);
    for (u32 i = 0; count > i; i++, entry += 8) {
        u8 *actor = M2C_FIELD(entry, u8 **, 4);
        if (actor != 0 && *entry == 0 && M2C_FIELD(M2C_FIELD(actor, u8 **, 4), u16 *, 4) == id) {
            found++;
        }
    }
    return found;
}

static inline void Focus(u8 *self, u8 **game, u8 *view)
{
    u8 *actor = 0;
    u8 *list = M2C_FIELD(M2C_FIELD(*game, u8 **, 0x1A0), u8 **, 0x2C);
    u16 found = CountActors(list, M2C_FIELD(self, u16 *, 4));
    u32 size = M2C_FIELD(list, u32 *, 0xC);
    s32 others = found - 1;
    u32 query[14];
    if (others != 0) {
        s32 pick = sub_DllUSSecretBase_00000310(self + 0x58, others);
        for (u32 i = 0; i < size; i++) {
            actor = ActorAt(list, i);
            u8 *owner = M2C_FIELD(actor, u8 **, 4);
            if (owner == self || M2C_FIELD(owner, u16 *, 4) != M2C_FIELD(self, u16 *, 4)) {
                continue;
            }
            if (others == 1) {
                break;
            }
            if (M2C_FIELD(self, s32 *, 0x54) == pick) {
                break;
            }
            M2C_FIELD(self, s32 *, 0x54) = M2C_FIELD(self, s32 *, 0x54) + 1;
        }
        {
            Unk_Vec3Frame frame;
            Vec3 pos;
            u8 * target_in = M2C_FIELD(actor, u8 **, 4);
            Vec3 *pos_at = &pos;
            Vec3 *base = sub_DllUSSecretBase_00008FEC(target_in, pos_at);
            base->x += M2C_FIELD(target_in, f32 *, 0x28);
            base->y += M2C_FIELD(target_in, f32 *, 0x2C);
            base->z += M2C_FIELD(target_in, f32 *, 0x30);
            pos.x += 9.0f;
            frame.m_0 = 0;
            M2C_FIELD(&frame, Vec3 *, 4) = pos;
            u8 ** game_in = game;
            M2C_FIELD(&frame, Vec3 *, 0x1C) = Vec3Init(0.0f, 1.0f, 0.0f);
            f32 k = 0.0f;
            f32 k_2 = 0.0f;
            f32 k_3 = 1.0f;
            f32 k_in = k;
            M2C_FIELD(&frame, Vec3 *, 0x10) = Vec3Init(k_in, k_2, k_3);
            sub_DllUSSecretBase_000002E8(query, M2C_FIELD(M2C_FIELD(*game_in, u8 **, 0x10C), u32 *, 0x7C), M2C_FIELD(*game_in, u8 **, 0x10C), &frame);
        }
        u32 *query_at = query;
        sub_DllUSSecretBase_000002F0(view, query_at);
        sub_DllUSSecretBase_000002F8(view);
    }
}

extern "C" void sub_DllUSSecretBase_000047B8(u8 *self, s32 step, u8 **game)
{
    u8 *view = M2C_FIELD(sub_DllUSSecretBase_000002A8(*game), u8 **, 0xC);
    switch (step) {
    case 0:
        M2C_FIELD(self, s32 *, 0x54) = 0;
        break;
    case 1:
        Focus(self, game, view);
        return;
    }
    sub_DllUSSecretBase_00004A24(self, game);
}
