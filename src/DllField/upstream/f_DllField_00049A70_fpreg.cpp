//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_00049A70.cpp
#include "DllField/upstream/f_DllField_00049A70.h"

extern "C" {
void f_DllField_00086FA0(Unk_DllField_Place_f_DllField_00049A70* place, void* a1, Unk_DllField_Map_f_DllField_00049A70* map, const Unk_DllField_Pose_f_DllField_00049A70* pose);
void f_DllField_0008E904(Unk_DllField_Place_f_DllField_00049A70* place);
void f_DllField_0008345C(const Unk_DllField_Place_f_DllField_00049A70* place, f32* x, f32* z);
u32 f_DllField_000021A0(Unk_DllField_Character_f_DllField_00049A70* character);
s32 f_DllField_00000E18(u32 direction);
s32 f_DllField_00000E20(u32 direction);
void f_DllField_0008F530(Unk_DllField_Place_f_DllField_00049A70* place, f32 x, f32 z);
void f_DllField_00002118(Unk_DllField_Character_f_DllField_00049A70* character, const Unk_DllField_Place_f_DllField_00049A70* place);
bool f_DllField_00002120(Unk_DllField_Character_f_DllField_00049A70* character, u32 a1);
bool f_DllField_00001F18(Unk_DllField_Character_f_DllField_00049A70* character, u32 a1);
void f_DllField_00002128(Unk_DllField_Character_f_DllField_00049A70* character, u32 a1);
void f_DllField_000835C4(Unk_DllField_Turn_f_DllField_00049A70* turn, const Vec3* axis, f32 angle);
void f_DllField_00000B80(Vec3* out, const Unk_DllField_Turn_f_DllField_00049A70* turn, const Vec3* v);
void f_DllField_00001F88(Unk_DllField_Character_f_DllField_00049A70* character, const Vec3* v);
void f_DllField_00001D50(Unk_DllField_Character_f_DllField_00049A70* character, u8 direction);
void f_DllField_00001D68(Unk_DllField_Character_f_DllField_00049A70* character, u32 a1);
void f_DllField_00001AB8(Unk_DllField_Character_f_DllField_00049A70* character);
void f_DllField_00002100(Unk_DllField_Character_f_DllField_00049A70* character);
}
//! DllField:0x00049A70 f_DllField_00049A70
static f32 Rate(const Unk_DllField_WorkSwing* work) {
    return static_cast<f32>(work->m_frame) / static_cast<f32>(work->m_length);
}

static void Load(Unk_DllField_Place_f_DllField_00049A70* place, Unk_DllField_Map_f_DllField_00049A70* map, const Unk_DllField_Pose_f_DllField_00049A70* pose) {
    f_DllField_00086FA0(place, map->unk_7C, map, pose);
}

extern "C" s32 f_DllField_00049A70(Unk_DllField_BufferStep_f_DllField_00049A70* step) {
    Unk_DllField_WorkSwing* work = step->GetWork<Unk_DllField_WorkSwing>();
    Unk_DllField_Map_f_DllField_00049A70* map = step->m_character->m_field->m_map;
    Unk_DllField_Place_f_DllField_00049A70 next;
    Unk_DllField_Place_f_DllField_00049A70 place;
    Load(&place, map, &work->m_start);
    f_DllField_00086FA0(&next, map->unk_7C, map, &work->m_start);
    f_DllField_0008E904(&next);
    f32 x;
    f32 z;
    f_DllField_0008345C(&place, &x, &z);
    f32 nextX;
    f32 nextZ;
    f_DllField_0008345C(&next, &nextX, &nextZ);
    work->m_frame++;
    u32 direction = f_DllField_000021A0(step->m_character);
    f32 wayX = f_DllField_00000E18(direction) * 18 + (nextX - x);
    f32 wayZ = f_DllField_00000E20(direction) * 18 + (nextZ - z);
    wayX = work->m_x + wayX;
    wayZ = work->m_z + wayZ;
    f_DllField_0008F530(&place, wayX * work->m_frame / work->m_length, wayZ * work->m_frame / work->m_length);
    f_DllField_00002118(step->m_character, &place);
    if (!f_DllField_00002120(step->m_character, 1) && f_DllField_00001F18(step->m_character, 0x10000000)) {
        f_DllField_00002128(step->m_character, 0x10000000);
    } else {
        Unk_DllField_Turn_f_DllField_00049A70 turn;
        f32 rate = Rate(work);
        f32 angle = work->m_angle * rate;
        f_DllField_000835C4(&turn, &work->m_axis, angle);
        Vec3 offset;
        f_DllField_00000B80(&offset, &turn, &work->m_offset);
        f_DllField_00001F88(step->m_character, &offset);
        if (work->m_frame < work->m_length) {
            return 2;
        }
    }
    f_DllField_00001D50(step->m_character, step->m_direction);
    f_DllField_00001D68(step->m_character, 0x40);
    f_DllField_00001AB8(step->m_character);
    f_DllField_00002100(step->m_character);
    step->NextStep();
    return 1;
}
