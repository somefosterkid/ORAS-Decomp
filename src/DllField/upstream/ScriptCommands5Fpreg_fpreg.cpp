//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/ScriptCommands5Fpreg.cpp
#include "DllField/upstream/ScriptCommand.h"
#include "Vec3.h"
#include "DllField/upstream/ScriptCommands5Fpreg.h"

// Commands of the field scripts, fifth part: see ScriptCommands.cpp.
// Every name here is a guess: only the offsets, the types, the calls and the numbers are the game's.
// fpreg (docs/decisions/0010): the default set was tried with the same sources and differs; every function here
// matches as a whole with this one.

struct Unk_Save;

u32 f_DllField_00000B28(Unk_SaveList* list);
Unk_SaveItem* f_DllField_000010A8(Unk_SaveList* list, u32 index);
void f_DllField_00001858(Unk_CameraParam* a0);
void f_DllField_00003858(Unk_DllField_Camera3* a0, Unk_DllField_Camera3* a1, const Unk_CameraParam* a2);
void f_DllField_00000BF0(Unk_ScreenParts* a0, Vec3* a1);
void f_DllField_00001848(Unk_ScreenParts* a0, Vec3* a1);
f32 f_DllField_000018C0(Unk_ScreenParts* a0);
void f_DllField_00001D40(void* a0);
void f_DllField_000023C0(u8 a0, s32 a1, void* a2, Unk_Heap* heap, Unk_Game* game, u32 a5);
void f_DllField_000010D0(u8 a0, s32 a1, Unk_SaveItem* a2, Unk_Game* game, u32 a4, u32 a5);
void f_DllField_00002648(Unk_SaveItem* a0, u32 a1, u16 a2);
void f_DllField_00002650(Unk_SaveItem* a0, u16 a1);
void f_DllField_00002658(Unk_SaveItem* a0, u16 a1);
void f_DllField_00002660(Unk_SaveItem* a0, u32 a1, u16 a2);
void f_DllField_00002668(Unk_SaveItem* a0, u32 a1, u16 a2);
void f_DllField_00002C80(Unk_WordSet* words, u32 a1, void* a2);
void f_DllField_00002C88(Unk_WordSet* words, u32 a1, u16 a2);
void f_DllField_00002C90(Unk_WordSet* words, u32 a1, u32 a2);
void f_DllField_00002C98(Unk_Level* a0, Unk_Save* a1, Unk_Heap* heap, u16 a3, u32 a4, u8 a5);
void f_DllField_00002CA0(Unk_Level* a0, Unk_Save* a1, Unk_Heap* heap, u32 a3, u8 a4);

//! DllField:0x0004CB18 f_DllField_0004CB18
extern "C" s32 f_DllField_0004CB18(Unk_Script* script, const s32* args) {
    s16 index = args[1];
    u8 kind = args[2];
    s32 value = args[3];
    Unk_Game* game = f_DllField_00001048()->m_level->m_game;
    Unk_SaveList* list = game->unk_14;
    if (index == -2) {
        Unk_Heap* heap = f_DllField_00000278(8);
        Unk_SaveBlock* save = game->m_save;
        f_DllField_000023C0(kind, value, save->m_3994, heap, game, 0);
    } else if (index == -1) {
        u16 count = f_DllField_00000B28(list);
        for (u32 i = 0; i < count; i++) {
            Unk_SaveItem* item = f_DllField_000010A8(list, i);
            if (item != 0) {
                f_DllField_000010D0(kind, value, item, game, 0, 0);
            } else {
                f_DllField_00000330(0, 0, 0);
            }
        }
    } else {
        if (f_DllField_00000B28(list) <= index || index < 0) {
            f_DllField_00000330(0, 0, 0);
            return 0;
        }
        Unk_SaveItem* item = f_DllField_000010A8(list, index);
        if (item != 0) {
            f_DllField_000010D0(kind, value, item, game, 0, 0);
        } else {
            f_DllField_00000330(0, 0, 0);
        }
    }
    return 0;
}

//! DllField:0x000967C0 f_DllField_000967C0
extern "C" s32 f_DllField_000967C0(Unk_Script* script, const s32* args) {
    Vec3 a;
    Vec3 b;
    Unk_DllField_ViewParam* view = reinterpret_cast<Unk_DllField_ViewParam*>(&f_DllField_00001048()->m_work->unk_28);
    Unk_ScreenParts* parts = f_DllField_000E5D98(f_DllField_00001048()->m_level->m_field)->unk_AA0;
    f_DllField_00000BF0(parts, &a);
    f_DllField_00001848(parts, &b);
    f_DllField_00001858(reinterpret_cast<Unk_CameraParam*>(view));
    view->unk_0 = 0;
    view->unk_4 = a;
    view->unk_10 = b;
    view->unk_1C = f_DllField_000018C0(parts) * 57.295776f;
    view->unk_20 = 0.0f;
    view->unk_25 = 2;
    view->unk_24 = 1;
    Unk_DllField_Camera3* camera = reinterpret_cast<Unk_DllField_Camera3*>(&f_DllField_000E5D98(f_DllField_00001048()->m_level->m_field)->unk_AA0->unk_1A4);
    f_DllField_00003858(camera, camera, reinterpret_cast<Unk_CameraParam*>(view));
    Unk_ScriptWork* work = f_DllField_00001048()->m_work;
    view = reinterpret_cast<Unk_DllField_ViewParam*>(&work->unk_50);
    view->unk_24 = 1;
    parts = f_DllField_000E5D98(f_DllField_00001048()->m_level->m_field)->unk_AA0;
    f_DllField_00000BF0(parts, &a);
    f_DllField_00001848(parts, &b);
    f_DllField_00001858(reinterpret_cast<Unk_CameraParam*>(view));
    view->unk_0 = 0;
    view->unk_4 = a;
    view->unk_10 = b;
    view->unk_1C = f_DllField_000018C0(parts) * 57.295776f;
    view->unk_20 = 0.0f;
    camera = reinterpret_cast<Unk_DllField_Camera3*>(&f_DllField_000E5D98(f_DllField_00001048()->m_level->m_field)->unk_AA0->unk_1A4);
    f_DllField_00003858(camera, &camera[1], reinterpret_cast<Unk_CameraParam*>(view));
    f_DllField_00001D40(f_DllField_00001048()->m_work->unk_78);
    f_DllField_00001048();
    return 0;
}
