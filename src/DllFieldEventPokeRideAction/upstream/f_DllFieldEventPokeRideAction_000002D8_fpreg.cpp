//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllFieldEventPokeRideAction/unsorted/f_DllFieldEventPokeRideAction_000002D8.cpp
// file: src/main/unsorted/f_DllFieldEventPokeRideAction_000002D8__DllFieldEventPokeRideAction_0x000002D8.cpp
#include "types.h"
#include "DllFieldEventPokeRideAction/upstream/f_DllFieldEventPokeRideAction_000002D8_classes.h"

//! DllFieldEventPokeRideAction:0x000002D8 f_DllFieldEventPokeRideAction_000002D8
extern "C" u32 f_DllFieldEventPokeRideAction_00000180(void* files, void** data);
extern "C" void f_DllFieldEventPokeRideAction_00000188(u32* pack, void* data);
extern "C" u32 f_DllFieldEventPokeRideAction_00000190(u32* pack, u32 index);
extern "C" u32 f_DllFieldEventPokeRideAction_00000198(Unk_Shader* shader, void* heap, u32 file, u32 a, u32 b, u32 c);
extern "C" void f_DllFieldEventPokeRideAction_000001A0(u32, u32, u32);
extern "C" void f_DllFieldEventPokeRideAction_000001A8(Unk_Model_f_DllFieldEventPokeRideAction_000002D8* model, void* heap, void* heap2, Unk_Shader* shader, u32 a, const Unk_ModelSetup_f_DllFieldEventPokeRideAction_000002D8* setup);
extern "C" void f_DllFieldEventPokeRideAction_000001B0(Unk_Model_f_DllFieldEventPokeRideAction_000002D8* model, void* place);
extern "C" s32 f_DllFieldEventPokeRideAction_000001B8(Unk_Shader* shader);
extern "C" s32 f_DllFieldEventPokeRideAction_000001C0(Unk_Shader* shader);
extern "C" s32 f_DllFieldEventPokeRideAction_000001C8(Unk_Shader* shader);
extern "C" void f_DllFieldEventPokeRideAction_000001D0(Unk_Shader* shader, u32 kind, u32 index, Unk_Anim* anim);
extern "C" void f_DllFieldEventPokeRideAction_000001D8(Unk_Model_f_DllFieldEventPokeRideAction_000002D8* model, void* heap, Unk_Anim* anim, u32 a, u32 slot, s32 b, u32 c);
extern "C" void f_DllFieldEventPokeRideAction_000001E0(Unk_Model_f_DllFieldEventPokeRideAction_000002D8* model, u32 slot, f32 value);
extern "C" void f_DllFieldEventPokeRideAction_000001E8(Unk_Model_f_DllFieldEventPokeRideAction_000002D8* model, u32 slot, f32 value);
extern "C" u16 f_DllFieldEventPokeRideAction_000001F0(Unk_Hero* hero);
extern const u32 data_DllFieldEventPokeRideAction_00001000[];
static u32 KindOf(Unk_Ride* me, u32 at) {
    if (f_DllFieldEventPokeRideAction_000001B8(&me->shaders[at]) > 0) {
        return 1;
    }
    if (f_DllFieldEventPokeRideAction_000001C0(&me->shaders[at]) > 0) {
        return 2;
    }
    if (f_DllFieldEventPokeRideAction_000001C8(&me->shaders[at]) > 0) {
        return 3;
    }
    return 0;
}

extern "C" bool f_DllFieldEventPokeRideAction_000002D8(Unk_Ride* me, u32 a, void* place) {
    if (!me->ready) {
        return true;
    }
    if (f_DllFieldEventPokeRideAction_00000180(me->files, &me->data) == 0) {
        return false;
    }
    f_DllFieldEventPokeRideAction_00000188(&me->pack, me->data);
    for (u32 i = 0; i < 6; i++) {
        u32 file = f_DllFieldEventPokeRideAction_00000190(&me->pack, data_DllFieldEventPokeRideAction_00001000[i]);
        if (f_DllFieldEventPokeRideAction_00000198(&me->shaders[i], me->heap2, file, 0, 0, 1) == 0) {
            f_DllFieldEventPokeRideAction_000001A0(0, 0, 0);
        }
    }
    {  // needed for the match
        Unk_ModelSetup_f_DllFieldEventPokeRideAction_000002D8 setup;
        setup.kind2.unk_0 = 5;
        f_DllFieldEventPokeRideAction_000001A8(&me->model, me->heap2, me->heap2, &me->shaders[0], 0, &setup);
        f_DllFieldEventPokeRideAction_000001B0(&me->model, place);
    }
    for (u32 i = 0; i < 5; i++) {
        me->playing[i] = 0;
        u32 next = i + 1;
        u32 kind = KindOf(me, next);
        if (kind == 0) {
            continue;
        }
        f_DllFieldEventPokeRideAction_000001D0(&me->shaders[next], kind, 0, &me->anims[i]);
        f_DllFieldEventPokeRideAction_000001D8(&me->model, me->heap2, &me->anims[i], 0, i, -1, 0);
        f_DllFieldEventPokeRideAction_000001E0(&me->model, i, 0.0f);
        f_DllFieldEventPokeRideAction_000001E8(&me->model, i, 0.0f);
        if (next != 5) {
            me->playing[i] = 1;
        } else {
            Unk_Hero* hero = me->field->player->hero;
            if (hero != 0 && f_DllFieldEventPokeRideAction_000001F0(hero) == 0x1007) {
                f_DllFieldEventPokeRideAction_000001E0(&me->model, i, 1.0f);
            }
        }
    }
    me->model.unk_D4 = 0.0f;
    me->model.unk_D8 = 16.0f;
    me->made = 1;
    return true;
}

