//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/SceneLightMotion.cpp
#include "DllBattle/upstream/SceneCommands.h"
#include "Vec3.h"

// Two commands that start another motion of the light of a scene and put it at a new place. All names are guesses.
extern "C" {
u32 f_DllBattle_000743FC(Unk_DllBattle_View_SceneCommands* me, u32 id, u32 a);
void* f_DllBattle_0005D248(void* heap, u32 kind, u32 id, u32 a);
void f_DllBattle_00058EC8(Unk_DllBattle_View_SceneCommands* me, void* motion);
void f_DllBattle_0005AA20(Unk_DllBattle_View_SceneCommands* me, u32 place, u32 kind, const Vec3* by, Vec3* at, f32* angle, Vec3* size,
                          u32 flags, u32 a);
void f_DllBattle_0005CCDC(Unk_DllBattle_View_SceneCommands* me, bool a, bool b);
void f_DllBattle_0007C0D8(Unk_DllBattle_View_SceneCommands* me, const Vec3* size);
void f_DllBattle_0007C11C(Unk_DllBattle_View_SceneCommands* me, u32 a, u32 id);
}

static void SetPlace(Unk_Light* light, const Vec3& at) {
    light->unk_1E4 = at;
}
static Vec3 PlaceOf(const Unk_Light* light) {
    return light->unk_1E4;
}
//! DllBattle:0x0008CA0C f_DllBattle_0008CA0C
extern "C" void f_DllBattle_0008CA0C(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_DllBattle_View_SceneCommands* me = static_cast<Unk_DllBattle_View_SceneCommands*>(work);
    s32 id;
    s32 side;
    s32 kind;
    s32 flip;
    s32 flags;
    s32 keep;
    Vec3 place;
    Vec3 size;
    f32 angle;
    f_DllBattle_00000578(in, &id, 1);
    f_DllBattle_00000578(in, &side, 1);
    f_DllBattle_00000578(in, &kind, 1);
    f_DllBattle_00000578(in, &flip, 1);
    f_DllBattle_00000578(in, &flags, 1);
    f_DllBattle_00000578(in, &keep, 1);
    Vec3Init by(0.0f, 0.0f, 0.0f);
    if (keep != 0) {
        place = PlaceOf(me->light);
        angle = me->light->unk_1FC;
        size = me->light->unk_1F0;
    }
    f_DllBattle_0005CCDC(me, true, false);
    id = f_DllBattle_000743FC(me, id, 0);
    void* motion = f_DllBattle_0005D248(me->heap, 0x20, id, 0);
    if (motion != 0) {
        f_DllBattle_00058EC8(me, motion);
    } else {
        f_DllBattle_0007C11C(me, me->unk_D8, id);
    }
    if (keep == 0) {
        f_DllBattle_0005AA20(me, f_DllBattle_0007466C(me, side, 0, 0), kind, &by, &place, &angle, &size, flags, 1);
        place.x += by.x;
        place.y += by.y;
        place.z += by.z;
        if (flip != 0 && me->flips != 0) {
            size.z = -size.z;
        }
        if (id == 0x38E) {
            size.x = -size.x;
        }
    }
    SetPlace(me->light, place);
    me->light->unk_1FC = angle;
    f_DllBattle_0007C0D8(me, &size);
}
