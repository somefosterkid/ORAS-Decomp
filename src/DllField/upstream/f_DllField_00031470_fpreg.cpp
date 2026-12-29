//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_00031470.cpp
#include "DllField/upstream/f_DllField_00031470.h"

extern "C" {
void f_DllField_00001B18(void* files, u32 file, u32 a);
bool f_DllField_00001B20(void* files);
void f_DllField_00001B28(void* files, void* memory, void* buffer, s32 size, u32 a);
void f_DllField_00001BF8(void* files, u32 at, Unk_DllField_Buffer24* out, u32 count);
void f_DllField_00001C00(void* files, void* buffer, u32 heap, u32 a, Unk_DllField_Part_f_DllField_00031470** part, Unk_DllField_Buffer24** list, u32 count, u32 b);
void f_DllField_00001C30(void* parts, Unk_DllField_Part_f_DllField_00031470* part, u32 a, u32 layer);
u32 f_DllField_00001C38(void* a0);
void f_DllField_00090314(Unk_DllField_Place38_f_DllField_00031470* place, void* map, Unk_DllField_MapHolder* holder);
void f_DllField_00000D08(void* body, Unk_DllField_Place38_f_DllField_00031470* place);
void f_DllField_0008F0B4(Unk_DllField_Place38_f_DllField_00031470* place, Vec3_f_DllField_00031470* out);
Unk_DllField_Scene_f_DllField_00031470* f_DllField_000E5D98(Unk_DllField_World* world);
void f_DllField_00001C10(Unk_DllField_Part_f_DllField_00031470* part, const Vec3_f_DllField_00031470* at);
}
//! DllField:0x00031470 f_DllField_00031470
extern "C" bool f_DllField_00031470(Unk_DllField_PartEvent* me, Unk_DllField_Game_f_DllField_00031470* game) {
    Unk_DllField_Owner_f_DllField_00031470* owner = me->owner;
    Unk_DllField_World* world = game->world;
    Unk_DllField_MapHolder* holder = world->holder;
    void* body = owner->body;
    switch (me->step) {
        case 0:
            f_DllField_00001B18(me->files, me->file, 0);
            me->step++;
            break;
        case 1:
            if (f_DllField_00001B20(me->files)) {
                me->step++;
            }
            break;
        case 2: {
            f_DllField_00001B28(me->files, me->memory, me->buffer, -1, 0);
            void* parts = f_DllField_000E5D98(world)->parts;
            f_DllField_00001BF8(me->files, 4, &me->first, 1);
            f_DllField_00001BF8(me->files, 3, &me->second, 2);
            Unk_DllField_Buffer24* list[2] = { &me->first, &me->second };
            f_DllField_00001C00(me->files, me->buffer, me->heap, 1, &me->part, list, 2, 0);
            f_DllField_00001C30(parts, me->part, 0, 8);
            u32 kind = f_DllField_00001C38(game->state->kind);
            if (kind == 3 || kind == 10) {
                me->part->vf1C(0);
            } else {
                me->part->vf1C(1);
            }
            me->part->vf40(0, 1.0f);
            me->part->vf40(1, 1.0f);
            Unk_DllField_Place38_f_DllField_00031470 place;
            f_DllField_00090314(&place, holder->map, holder);
            f_DllField_00000D08(body, &place);
            Vec3_f_DllField_00031470 at;
            f_DllField_0008F0B4(&place, &at);
            Vec3_f_DllField_00031470 copy = at;
            f_DllField_00001C10(me->part, &copy);
            me->step++;
        }
        case 3:
            return true;
    }
    return false;
}
