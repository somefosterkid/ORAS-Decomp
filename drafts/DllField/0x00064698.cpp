//! DllField:0x00064698 sub_DllField_00064698
#include "types.h"
#include "DllField/FieldMoveCtrl.h"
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

extern "C" FieldMoveQuery *sub_DllField_0008F6EC(FieldMoveQuery *query, FieldMoveGrid *grid, FieldMoveMapData *map);
extern "C" s32 sub_DllField_0008F450(FieldMoveQuery *query, s32 x, s32 y);
extern "C" u32 sub_DllField_00000C00(FieldMoveActor *actor);
extern "C" s32 sub_DllField_00000CA0(u32 attr, u32 mode);
extern "C" s32 sub_DllField_00000CB0(FieldMoveActor *actor, FieldMoveQuery *query, u32 *out);
extern "C" u32 sub_DllField_00000D78(FieldMoveActor *actor, FieldMoveQuery *query, u32 mode, u32 *id, u8 *rec);
extern "C" void sub_DllField_00000DC0(FieldMoveActor *actor, FieldMoveQuery *query);
extern "C" void sub_DllField_00000DD0(FieldMoveActor *actor, u32 mode, FieldMoveQuery *query, s32 flag);
extern "C" s32 sub_DllField_00000E18(s32 dir);
extern "C" s32 sub_DllField_00000E20(s32 dir);
extern "C" f32 sub_DllField_000013F8(FieldMoveActor *actor);
extern "C" void sub_DllField_00001A90(FieldMoveQuery *query, FieldMoveQuery *dst, f32 height);
extern "C" s32 sub_DllField_000038B0(u32 attr);
extern "C" s32 sub_DllField_000038C0(u32 id);
extern "C" u32 sub_DllField_000038C8(u32 mode);
extern "C" u32 sub_DllField_000038D0(u32 mode);
extern "C" u8 sub_DllField_00076E58(u8 *mover, FieldMoveQuery *query, u32 flags, u32 attr, u32 mode, f32 height);
extern "C" u32 sub_DllField_00076F44(FieldMoveCtrl *self, FieldMoveQuery *query, u32 mode, s32 a);

static __forceinline u8 TryMove(u8 *mover, FieldMoveActor *actor, u32 mode, u32 flags, u32 attr)
{
    FieldMoveQuery query;
    FieldMoveMapData *map = M2C_FIELD(mover, FieldMoveMapData **, 0x10C);
    sub_DllField_00090314(&query, M2C_FIELD(map, FieldMoveGrid **, 0x7C), map);
    f32 height = sub_DllField_000013F8(actor);
    sub_DllField_00000DD0(actor, mode, &query, 1);
    return sub_DllField_00076E58(mover, &query, flags, attr, mode, height);
}

static __forceinline FieldMoveMapData *GetMap(FieldMoveCtrl *self)
{
    return M2C_FIELD(M2C_FIELD(self, u8 **, 0x34), FieldMoveMapData **, 0x10C);
}

static __forceinline FieldMoveActor *GetActor(FieldMoveCtrl *self)
{
    return M2C_FIELD(self, FieldMoveActor **, 0xC);
}

static __forceinline bool Ask1(s32 slide) {
    if (slide == 0) {
        return true;
    }
    return false;
}

extern "C" s32 sub_DllField_00064698(FieldMoveCtrl *self, u32 mode, u32 *out, FieldMoveQuery *dst, u32 *id, s32 slide)
{
    s32 dy;
    FieldMoveQuery query;
    FieldMoveQuery queryX;
    FieldMoveQuery queryY;
    sub_DllField_0008F6EC(&query, M2C_FIELD(GetMap(self), FieldMoveGrid **, 0x7C), GetMap(self));
    sub_DllField_0008F6EC(&queryX, M2C_FIELD(GetMap(self), FieldMoveGrid **, 0x7C), GetMap(self));
    sub_DllField_0008F6EC(&queryY, M2C_FIELD(GetMap(self), FieldMoveGrid **, 0x7C), GetMap(self));
    u32 cur = sub_DllField_00000C00(GetActor(self));
    sub_DllField_00000DC0(GetActor(self), &query);
    sub_DllField_00000DC0(GetActor(self), &queryX);
    sub_DllField_00000DC0(GetActor(self), &queryY);
    s32 dx = sub_DllField_00000E18(mode);
    dy = sub_DllField_00000E20(mode);
    u32 modeX = sub_DllField_000038C8(mode);
    u32 modeY = sub_DllField_000038D0(mode);
    if (dx == 0 || dy == 0) {
        slide = 0;
    }
    u32 flags = sub_DllField_0008F450(&query, dx, dy) ? 0 : 0x10;
    if (!sub_DllField_00000CB0(GetActor(self), &query, out)) {
        *out = -1;
    }
    flags |= sub_DllField_00000D78(GetActor(self), &query, mode, id, &M2C_FIELD(self, u8 *, 4));
    bool forced = false;
    u32 * out_in = id;
    u8 result = TryMove(M2C_FIELD(self, u8 **, 0x34), GetActor(self), mode, flags, *out_in);
    sub_DllField_00001A90(&query, dst, sub_DllField_000013F8(GetActor(self)));
    u32 cur_in = cur;
    if (id != 0 && *id != 0) {
        if (sub_DllField_000038C0(*id)) {
            forced = true;
        }
    }
    u32 resY;
    if (!Ask1(slide) && (result == 0 || (result == 4 && forced))) {
        u32 attrX;
        u32 attrY;
        attrX = -1;
        u32 resX;
        if (sub_DllField_0008F450(&queryX, dx, 0)) {
            {
                s32 h1 = sub_DllField_00076F44(self, &queryX, mode, 0);
                resX = h1;
            }
            if (!sub_DllField_00000CB0(GetActor(self), &queryX, &attrX)) {
                attrX = -1;
            } else if (sub_DllField_00000CA0(attrX, modeY)) {
                resX |= 2;
            }
        } else {
            resX = 0x10;
        }
        if (sub_DllField_0008F450(&queryY, 0, dy)) {
            resY = sub_DllField_00076F44(self, &queryY, mode, 0);
            if (!sub_DllField_00000CB0(GetActor(self), &queryY, &attrY)) {
                attrY = -1;
            } else if (sub_DllField_00000CA0(attrY, modeX)) {
                resY |= 2;
            }
        } else {
            resY = 0x10;
        }
        if (resX & 2) {
            if (sub_DllField_000038B0(*out) && sub_DllField_000038B0(cur_in)) {
                resX &= ~0xA;
            }
            if (attrX != -1) {
                u32 h0 = (u8)modeX;
                resX = TryMove(M2C_FIELD(self, u8 **, 0x78), GetActor(self), h0, resX, attrX);
            }
        }
        if (resY & 2) {
            u32 * h2 = out;
            if (sub_DllField_000038B0(*h2) && sub_DllField_000038B0(cur_in)) {
                resY &= ~0xA;
            }
            if (attrY != -1) {
                resY = TryMove(M2C_FIELD(self, u8 **, 0x34), GetActor(self), modeY, resY, attrY);
            }
        }
        result = result | resX | resY;
    }
    if (!(result & 4) && id != 0) {
        *id = 0;
    }
    return (s8)result;
}
