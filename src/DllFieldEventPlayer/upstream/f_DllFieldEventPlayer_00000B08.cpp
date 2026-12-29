// from lovinitvernon/oras-decomp (CC0), src/DllFieldEventPlayer/unsorted/f_DllFieldEventPlayer_00000B08.cpp
// file: src/main/unsorted/f_DllFieldEventPlayer_00000B08__DllFieldEventPlayer_0x00000B08.cpp
// The classes, their fields and every name here are guesses: only the offsets are the game's.
#include "types.h"
#include "DllFieldEventPlayer/upstream/f_DllFieldEventPlayer_00000B08_classes.h"

//! DllFieldEventPlayer:0x00000B08 f_DllFieldEventPlayer_00000B08
extern "C" {
u8 f_DllFieldEventPlayer_00000190(Unk_Model*);
void f_DllFieldEventPlayer_00000198(Unk_Player_f_DllFieldEventPlayer_00000B08*, u32, u32);
void f_DllFieldEventPlayer_000001A0(Unk_Player_f_DllFieldEventPlayer_00000B08*);
void f_DllFieldEventPlayer_000001A8(Unk_Model*, u32, u32);
void f_DllFieldEventPlayer_00000210(Unk_Player_f_DllFieldEventPlayer_00000B08*, u32);
u32 f_DllFieldEventPlayer_00000218(Unk_Model*);
void f_DllFieldEventPlayer_00000220(Unk_GridPosition*, void*, Unk_Map*);
void f_DllFieldEventPlayer_00000228(Unk_Model*, u8, Unk_GridPosition*, u32);
void f_DllFieldEventPlayer_00000230(Unk_Model*, Unk_GridPosition*);
u32 f_DllFieldEventPlayer_00000238(u8);
Unk_Camera_f_DllFieldEventPlayer_00000B08* f_DllFieldEventPlayer_00000240(Unk_Field_f_DllFieldEventPlayer_00000B08*);
void f_DllFieldEventPlayer_00000248(Unk_RailPosition*, void*, Unk_Map*);
void f_DllFieldEventPlayer_00000250(Unk_Model*);
u32 f_DllFieldEventPlayer_00000258(Unk_GridPosition*, Unk_RailPosition*);
u32 f_DllFieldEventPlayer_00000260(Unk_Model*, Unk_RailPosition*, Unk_RailPosition*);
u32 f_DllFieldEventPlayer_00000268(Unk_RailPosition*, Unk_DllFieldEventPlayer_Vec3_f_DllFieldEventPlayer_00000B08*);
void f_DllFieldEventPlayer_00000270(Unk_CameraTarget*, u32, const Unk_DllFieldEventPlayer_Vec3_f_DllFieldEventPlayer_00000B08*);
void f_DllFieldEventPlayer_00000278(Unk_Model*, Unk_GridPosition*);
void f_DllFieldEventPlayer_00000280(Unk_Model*, Unk_GridPosition*, u32*);
u32 f_DllFieldEventPlayer_00000288(u32, u8*);
void f_DllFieldEventPlayer_00000290(Unk_Player_f_DllFieldEventPlayer_00000B08*);
void f_DllFieldEventPlayer_00000298(Unk_CameraTarget*, u32);
}
static void Follow(Unk_CameraTarget* target, Unk_GridPosition* position, Unk_Map* map, Unk_Model* model) {
    Unk_RailPosition from;
    f_DllFieldEventPlayer_00000248(&from, map->grid, map);
    Unk_RailPosition to;
    f_DllFieldEventPlayer_00000248(&to, map->grid, map);
    f_DllFieldEventPlayer_00000250(model);
    Unk_DllFieldEventPlayer_Vec3_f_DllFieldEventPlayer_00000B08 place;
    Unk_DllFieldEventPlayer_Vec3_f_DllFieldEventPlayer_00000B08 found;
    if (f_DllFieldEventPlayer_00000258(position, &from) && f_DllFieldEventPlayer_00000260(model, &from, &to) && f_DllFieldEventPlayer_00000268(&to, &found)) {
        place = found;
    } else {
        place = target->place;
    }
    f_DllFieldEventPlayer_00000270(target, 1, &place);
}

extern "C" bool f_DllFieldEventPlayer_00000B08(Unk_SitEvent* self, Unk_Game_f_DllFieldEventPlayer_00000B08* game) {
    Unk_Field_f_DllFieldEventPlayer_00000B08* field = game->field;
    Unk_Model* model = self->player->model;
    Unk_Map* map = field->map;
    switch (self->step) {
    case 0:
        self->player->SetForm(f_DllFieldEventPlayer_00000190(model), 0);
        f_DllFieldEventPlayer_00000210(self->player, 1);
        self->step++;
    case 1:
        if (f_DllFieldEventPlayer_00000218(model)) {
            Unk_GridPosition position;
            f_DllFieldEventPlayer_00000220(&position, map->grid, map);
            f_DllFieldEventPlayer_00000228(model, self->direction, &position, 1);
            f_DllFieldEventPlayer_00000230(model, &position);
            f_DllFieldEventPlayer_000001A8(model, 0x101, f_DllFieldEventPlayer_00000238(self->direction));
            Unk_CameraTarget* target = &f_DllFieldEventPlayer_00000240(field)->target;
            Follow(target, &position, map, model);
            self->step++;
        }
        break;
    case 2:
        if (f_DllFieldEventPlayer_00000218(model)) {
            f_DllFieldEventPlayer_00000198(self->player, 9, 1);
            Unk_GridPosition position;
            f_DllFieldEventPlayer_00000220(&position, map->grid, map);
            f_DllFieldEventPlayer_00000278(model, &position);
            u32 attribute;
            f_DllFieldEventPlayer_00000280(model, &position, &attribute);
            u8 direction;
            if (f_DllFieldEventPlayer_00000288(attribute, &direction)) {
                f_DllFieldEventPlayer_000001A8(model, 0x89, direction);
            }
            self->step++;
        }
        break;
    case 3:
        if (self->player->state == 9 && f_DllFieldEventPlayer_00000218(model)) {
            f_DllFieldEventPlayer_00000290(self->player);
            f_DllFieldEventPlayer_000001A0(self->player);
            f_DllFieldEventPlayer_00000298(f_DllFieldEventPlayer_00000240(field)->GetTarget(), 2);
            return true;
        }
        break;
    }
    return false;
}

