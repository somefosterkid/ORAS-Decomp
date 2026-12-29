//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/ScriptCommands5Fpreg.cpp
#include "DllField/upstream/ScriptCommand.h"
#include "DllField/upstream/ScriptCommands5Fpreg.h"
#include "Vec3.h"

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

//! DllField:0x000565E0 f_DllField_000565E0
extern "C" s32 f_DllField_000565E0(Unk_Script* script, const s32* args) {
    u32 kind = args[1];
    s32 value = args[2];
    Unk_Context* context = f_DllField_00001048();
    Unk_Level* level = context->m_level;
    Unk_Save* save = *reinterpret_cast<Unk_Save**>(context->m_work);
    switch (kind) {
    case 1: {
        u32 index = args[2];
        if (index >= 8) {
            f_DllField_00000330(0, 0, 0);
        }
        Unk_Context* now = f_DllField_00001048();
        f_DllField_00002C80(now->m_work->m_words, index, now->m_level->m_game->m_save->m_129A0);
        break;
    }
    case 5: {
        u32 index = args[2];
        u16 number = args[3];
        if (index >= 8) {
            f_DllField_00000330(0, 0, 0);
        }
        f_DllField_00002C88(f_DllField_00001048()->m_work->m_words, index, number);
        break;
    }
    case 0x15: {
        u32 index = args[2];
        u32 number = args[3];
        if (index >= 8) {
            f_DllField_00000330(0, 0, 0);
        }
        f_DllField_00002C90(f_DllField_00001048()->m_work->m_words, index, number);
        break;
    }
    }
    if (kind >= 0x16 && kind <= 0x1D) {
        u16 number = args[3];
        f_DllField_00002C98(level, save, f_DllField_00000278(8), number, value, static_cast<u8>(kind - 0x16));
    } else if (kind >= 0x1E && kind <= 0x25) {
        f_DllField_00002CA0(level, save, f_DllField_00000278(8), value, static_cast<u8>(kind - 0x1E));
    }
    return 0;
}
