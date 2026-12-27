//@flags: fpreg
//! DllField:0x000976A8 sub_DllField_000976A8
#include "types.h"
#include "DllField/FieldMoveCtrl.h"
#include "DllField/Unk_DllField_000976A8.h"

struct FieldMoveActor;
struct Unk_DllField_Sys48Item;

extern "C" Unk_DllField_000976A8_Work *sub_DllField_00001048(void);
extern "C" Unk_DllField_Sys48Item *sub_DllField_0008C078(Unk_DllField_000976A8_World *world);
extern "C" Unk_DllField_000976A8_Heap *sub_DllField_00000278(s32 id);
extern "C" FieldMoveActor *sub_DllField_000022B8(Unk_DllField_Sys48Item *item, s32 actor);
extern "C" void sub_DllField_0008F6EC(FieldMoveQuery *query, Unk_DllField_000976A8_Grid *grid, Unk_DllField_000976A8_Map *map);
extern "C" void sub_DllField_00000DC0(FieldMoveActor *actor, FieldMoveQuery *query);
extern "C" void sub_DllField_0008A7D8(FieldMoveQuery *query, s32 *x, s32 *y);
extern "C" void sub_DllField_00001FA8(Unk_DllField_000976A8_Size *size, Unk_DllField_000976A8_Pos *pos, Unk_DllField_000976A8_Origin *origin, Unk_DllField_000976A8_Pos *start);
extern "C" void sub_DllField_00000330(s8 a, u32 b, u32 c);
extern "C" u8 *sub_DllField_000004B0(u32 size, Unk_DllField_000976A8_Heap *heap);
extern "C" void sub_DllField_00001FC0(Unk_DllField_Sys48Item *item, FieldMoveQuery *query, Unk_DllField_000976A8_Size *size, Unk_DllField_000976A8_Pos *start, s32 actor, void *data, u8 *work);
extern "C" void *sub_DllField_000001F8(u32 size, Unk_DllField_000976A8_Heap *heap);
extern "C" Unk_DllField_000976A8_Search *sub_DllField_00002ED0(void *mem, Unk_DllField_000976A8_Heap *heap, s32 w, s32 h);
extern "C" __softfp void sub_DllField_00001FC8(Unk_DllField_000976A8_Search *search, Unk_DllField_000976A8_Size size, Unk_DllField_000976A8_Pos start, Unk_DllField_000976A8_Pos pos, Unk_DllField_000976A8_Origin origin, u8 *work);
extern "C" s32 sub_DllField_00001FD8(Unk_DllField_000976A8_Search *search);
extern "C" s32 sub_DllField_00003810(void *obj, s32 a, s32 actor, s32 b, s32 last);
extern "C" void *sub_DllField_00002ED8(Unk_DllField_000976A8_Search *search);
extern "C" void sub_DllField_00000240(void *p);
extern "C" void sub_DllField_00000530(void *p);

static __forceinline void SetSize(Unk_DllField_000976A8_Size *const &size, f32 cell)
{
    size->x.f = cell;
    size->y.f = cell;
}

static __forceinline s32 Request(Unk_DllField_000976A8_Work *work, s32 actor, s32 kind, u8 last)
{
    return sub_DllField_00003810(work->m_2c, 1, actor, kind, last);
}

extern "C" s32 sub_DllField_000976A8(void *amx, const Unk_DllField_000976A8_Params *params)
{
    s32 h1;
    s32 h0;
    f32 ox = params->m_3;
    f32 oy = params->m_5;
    f32 cell = params->m_6;
    u16 kind = params->m_2;
    u16 actorId = params->m_1;
    Unk_DllField_000976A8_Work *work = sub_DllField_00001048();
    Unk_DllField_000976A8_World *world = work->m_c->m_48;
    Unk_DllField_000976A8_World * arg1_0 = world;
    Unk_DllField_Sys48Item *item = sub_DllField_0008C078(arg1_0);
    Unk_DllField_000976A8_Map *map = world->m_10c;
    Unk_DllField_000976A8_Grid *grid = map->m_7c;
    Unk_DllField_000976A8_Heap *heap = sub_DllField_00000278(8);
    FieldMoveActor *actor = sub_DllField_000022B8(item, actorId);
    s32 h2 = 0;
    if (actor) {
        FieldMoveQuery query;
        sub_DllField_0008F6EC(&query, grid, map);
        sub_DllField_00000DC0(actor, &query);
        s32 x;
        s32 y;
        sub_DllField_0008A7D8(&query, &x, &y);
        Unk_DllField_000976A8_Size size;
        SetSize(&size, cell);
        Unk_DllField_000976A8_Pos pos(x, y);
        Unk_DllField_000976A8_Origin origin(ox, oy);
        Unk_DllField_000976A8_Pos start(-1, -1);
        sub_DllField_00001FA8(&size, &pos, &origin, &start);
        u32 i = 0;
        {
            if (!heap->vf6()) {
                sub_DllField_00000330(h2, 0, 0);
            }
        }
        u8 *route = sub_DllField_000004B0(size.x.i * size.y.i, heap);
        u8 *buf = sub_DllField_000004B0(size.x.i * size.y.i, heap);
        {
            if (!heap->vf6()) {
                h1 = 0;
                sub_DllField_00000330((s8)h1, h1, h1);
            }
        }
        u8 * h5 = buf;
        Unk_DllField_000976A8_Work * h6 = work;
        sub_DllField_00001FC0(item, &query, &size, &start, actorId, h6->m_18->m_14, h5);
        {
            if (!heap->vf6()) {
                sub_DllField_00000330(0, 0, 0);
            }
        }
        void *mem = sub_DllField_000001F8(0x3c, heap);
        Unk_DllField_000976A8_Search *search = mem ? sub_DllField_00002ED0(mem, heap, size.x.i, size.y.i) : 0;
        sub_DllField_00001FC8(search, size, start, pos, origin, buf);
        {
            s32 h3 = 0;
            if (!heap->vf6()) {
                h0 = 0;
                sub_DllField_00000330(h3, h0, 0);
            }
        }
        Unk_DllField_000976A8_Search * h4 = search;
        s32 result = sub_DllField_00001FD8(h4);
        if (result) {
            Unk_DllField_000976A8_Node *node = search->m_34;
            do {
                route[i++] = node->m_10;
                node = node->m_14;
            } while (node->m_14);
            s32 ok = Request(work, actorId, kind, route[i - 1]);
            if (!ok) {
                result = ok;
            }
        }
        if (search) {
            sub_DllField_00000240(sub_DllField_00002ED8(search));
        }
        if (buf) {
            sub_DllField_00000530(buf);
        }
        if (route) {
            sub_DllField_00000530(route);
        }
        return result;
    }
    return 0;
}
