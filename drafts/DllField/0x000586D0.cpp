//@flags: fpreg
//! DllField:0x000586D0 sub_DllField_000586D0
#include "types.h"
#include "Vec3.h"
#include "DllField/FieldMoveCtrl.h"
#include "DllField/FieldScriptArgs.h"
#include "DllField/Unk_DllField_000586D0.h"

struct FieldMoveActor;
struct FieldMoveMapData;
struct Unk_DllField_Heap;
struct Unk_DllField_Sys48Item;

extern "C" Unk_000586D0_Sys *sub_DllField_00001048(void);
extern "C" Unk_DllField_Sys48Item *sub_DllField_0008C078(Unk_000586D0_World *world);
extern "C" Unk_DllField_Heap *sub_DllField_00000278(s32 id);
extern "C" FieldMoveActor *sub_DllField_000022B8(Unk_DllField_Sys48Item *item, s32 actor);
extern "C" void sub_DllField_0008F6EC(FieldMoveQuery *query, FieldMoveGrid *grid, Unk_000586D0_Map *map);
extern "C" void sub_DllField_00000DC0(FieldMoveActor *actor, FieldMoveQuery *query);
extern "C" void sub_DllField_0008A7D8(FieldMoveQuery *query, s32 *x, s32 *z);
extern "C" void sub_DllField_00001FA8(Unk_000586D0_Pair *size, Unk_000586D0_Pair *from, Unk_000586D0_Pair *to, Unk_000586D0_Pair *pos);
extern "C" u8 *_ZnajP17Unk_DllField_Heap(u32 size, Unk_DllField_Heap *heap);
extern "C" void sub_DllField_00001FC0(Unk_DllField_Sys48Item *item, FieldMoveQuery *query, Unk_000586D0_Pair *size, Unk_000586D0_Pair *pos, u16 actor, s32 value, u8 *buf);
extern "C" void *sub_DllField_000001F8(u32 size, Unk_DllField_Heap *heap);
extern "C" Unk_000586D0_Obj *sub_DllField_00002ED0(void *mem, Unk_DllField_Heap *heap, s32 width, s32 height);
extern "C" void sub_DllField_00001FC8(Unk_000586D0_Obj *obj, Unk_000586D0_Pair size, Unk_000586D0_Pair pos, Unk_000586D0_Pair from, Unk_000586D0_Pair to, u8 *buf);
extern "C" s32 sub_DllField_00001FD0(Unk_000586D0_Obj *obj, s32 a, s32 b);
extern "C" s32 sub_DllField_00000E18(s32 dir);
extern "C" s32 sub_DllField_00000E20(s32 dir);
extern "C" void sub_DllField_0007F470(FieldMoveQuery *query, Vec3 *pos);
extern "C" void sub_DllField_000023B0(FieldMoveActor *actor, FieldMoveQuery *query);
extern "C" void *sub_DllField_00002ED8(Unk_000586D0_Obj *obj);
extern "C" void _ZdlPv(void *p);
extern "C" void sub_DllField_00000530(void *p);

static __forceinline Unk_000586D0_Obj *Create(Unk_DllField_Heap *heap, const Unk_000586D0_Pair &size)
{
    void *mem = sub_DllField_000001F8(sizeof(Unk_000586D0_Obj), heap);
    if (mem == 0) {
        return 0;
    }
    return sub_DllField_00002ED0(mem, heap, size.m_x, size.m_y);
}

extern "C" s32 sub_DllField_000586D0(void *vm, const FieldScriptArgs *args)
{
    s32 first = args->m_word[1];
    s32 second = args->m_word[2];
    Unk_000586D0_Sys *sys = sub_DllField_00001048();
    Unk_000586D0_World *world = sys->m_0c->m_48;
    Unk_DllField_Sys48Item *item = sub_DllField_0008C078(world);
    Unk_000586D0_Map *map = world->m_10c;
    FieldMoveGrid *grid = map->m_7c;
    Unk_DllField_Heap *heap = sub_DllField_00000278(8);
    FieldMoveActor *actor = sub_DllField_000022B8(item, first);
    FieldMoveActor *target = sub_DllField_000022B8(item, second);
    Unk_000586D0_Pair size;
    if (actor && target) {
        const s32 range = 7;
        FieldMoveQuery query;
        s32 z;
        s32 x;
        sub_DllField_0008F6EC(&query, grid, map);
        sub_DllField_00000DC0(target, &query);
        s32 *x_at = &x;
        sub_DllField_0008A7D8(&query, x_at, &z);
        size.m_y = range;
        size.m_x = range;
        Unk_000586D0_Pair from;
        Unk_000586D0_Pair to;
        to.m_x = x;
        from = Unk_000586D0_Pair(x, z);
        to.m_y = z + 2;
        Unk_DllField_Heap * heap_in = heap;
        Unk_000586D0_Pair pos(-1, -1);
        Unk_000586D0_Pair *from_at = &from;
        sub_DllField_00001FA8(&size, from_at, &to, &pos);
        u8 *buf = _ZnajP17Unk_DllField_Heap(size.m_x * size.m_y, heap_in);
        sub_DllField_00001FC0(item, &query, &size, &pos, first, sys->m_18->m_14, buf);
        Unk_000586D0_Obj *obj = Create(heap_in, size);
        sub_DllField_00001FC8(obj, size, pos, from, to, buf);
        s32 dir = sub_DllField_00001FD0(obj, 1, 1);
        x += sub_DllField_00000E18(dir);
        z += sub_DllField_00000E20(dir);
        Vec3 worldPos;
        worldPos.x = x;
        worldPos.y = 1.0f;
        worldPos.z = z;
        sub_DllField_0007F470(&query, &worldPos);
        sub_DllField_000023B0(actor, &query);
        if (obj) {
            _ZdlPv(sub_DllField_00002ED8(obj));
        }
        if (buf) {
            sub_DllField_00000530(buf);
        }
    }
    return 0;
}
