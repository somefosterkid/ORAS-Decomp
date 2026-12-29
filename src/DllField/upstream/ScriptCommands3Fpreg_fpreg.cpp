//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/ScriptCommands3Fpreg.cpp
#include "DllField/upstream/ScriptCommand.h"
#include "Vec3.h"
#include "DllField/upstream/ScriptCommands3Fpreg.h"

// Commands of the field scripts, second part: see ScriptCommands.cpp.
// Every name here is a guess: only the offsets, the types, the calls and the numbers are the game's.
// fpreg (docs/decisions/0010): the default set was tried with the same sources and differs; every function here
// matches as a whole with this one.

extern const u16 data_DllField_000F80F4[];

void f_DllField_00002A30(Unk_ScriptWork* work, u32 a1);
void f_DllField_00002BE8(Unk_WordSet* words, u32 a1, u32 a2);
Unk_Processes* f_DllField_0007E840(Unk_Processes* a0);
u32 f_DllField_00000B28(Unk_SaveList* list);
Unk_SaveItem* f_DllField_000010A8(Unk_SaveList* list, u32 index);
bool f_DllField_00000B38(Unk_SaveItem* item, u32 a1);
void* f_DllField_0008723C(void* a0, s32 a1, s32 a2);
Unk_DllField_Owner90_ScriptCommands3Fpreg* f_DllField_000013E0(Unk_Context* context);
Unk_DllField_Model_ScriptCommands3Fpreg* f_DllField_00000BD0(Unk_Character* character);
Unk_DllField_Item_ScriptCommands3Fpreg* f_DllField_00002478(void* box, s32 a1, s32 a2, Unk_Heap* heap);
u32 f_DllField_00000B40(const Unk_SaveItem* item);
void f_DllField_0009018C(Unk_DllField_Model_ScriptCommands3Fpreg* a0, u32 a1);
u16 f_DllField_00002A80(Unk_ScriptEvent* event);
void f_DllField_000019E0(Unk_Character* character, u32 a1, u32 a2);
void f_DllField_0007E6A0(Unk_DllField_Model_ScriptCommands3Fpreg* a0, Unk_Character* a1);
void f_DllField_0008EBE0(Unk_DllField_Model_ScriptCommands3Fpreg* a0, u8 a1, u32 a2);
s32 f_DllField_0007E4A4(Unk_DllField_Model_ScriptCommands3Fpreg* a0);
void f_DllField_00001978(Unk_Sound* sound, s32 a1, u8 a2);
u32 f_DllField_00002F58(u16 a0);
void f_DllField_00003010(void* a0, u8 a1, f32 a2, f32 a3);
void f_DllField_00001A00(Unk_CharacterList* list, Unk_Character* character, u32 a2);
void f_DllField_00001A08(Unk_CharacterList* list, Unk_Character* character, u32 a2, u32 a3);
s32 f_DllField_000D9038(void* a0, s32 a1);
void** f_DllField_00080314(void* a0, u32 a1, u32* a2, u32 a3);
void f_DllField_00002EE0(void* a0, u32 a1);
void f_DllField_00003138(void* a0, u16 a1, u16 a2);
void f_DllField_00003140(void* a0, u16 a1, u16 a2);
void f_DllField_000030A8(Unk_Processes* a0, Unk_Game* a1, Unk_ScriptEvent* a2, u16 a3, u16 a4, u16 a5);
void f_DllField_00001028(Unk_WordSet* words, u32 a1, Unk_SaveItem* a2);
void f_DllField_0008DC1C(void* a0, u32 a1);
s32 f_DllField_00002F88(void* a0);
void f_DllField_00002F90(void* a0, Unk_DllField_Card_ScriptCommands3Fpreg* a1);
u32 f_DllField_00002F98(void* a0);
void f_DllField_00002FA0(Unk_WordSet* words, s32 a1, u32 a2);
void f_DllField_00002D40(void* a0, u16 a1, u16* a2);
void f_DllField_00002C88(Unk_WordSet* words, u32 a1, u16 a2);
void f_DllField_00087088(void* a0, u32 a1, const Unk_Vec3* a2);
void f_DllField_0007E308(void* a0);
void f_DllField_00003058(Unk_Blur* a0, const Unk_DllField_BlurParam2* a1);
u32 f_DllField_00000BF8(u32 a0);
void f_DllField_00002D48(void* a0, u16 a1, const u16* a2);
void f_DllField_000010C8(u16 a0, u16 a1, u32 a2, u32 a3);

//! DllField:0x00056E68 f_DllField_00056E68
extern "C" s32 f_DllField_00056E68(Unk_Script* script, const s32* args) {
    const s32* values = args + 1;
    u16 id = values[0];
    Unk_Context* context = f_DllField_00001048();
    Unk_ScriptWork* work = context->m_work;
    Unk_Game* game = context->m_level->m_game;
    Unk_WordSet* words = work->m_words;
    u16 ids[6];
    f_DllField_00002D40(game->m_save->m_1BEB4, id, ids);
    u32 i = 0;
    u32 count = 0;
    for (; i < 6; i++) {
        if (ids[i] != 0) {
            f_DllField_00002C88(words, count, ids[i]);
            count++;
        }
    }
    return count;
}
