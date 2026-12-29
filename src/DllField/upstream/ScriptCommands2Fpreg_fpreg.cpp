//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/ScriptCommands2Fpreg.cpp
#include "DllField/upstream/ScriptCommand.h"
#include "Vec3.h"
#include "DllField/upstream/ScriptCommands2Fpreg.h"

// Commands of the field scripts, second part: see ScriptCommands.cpp.
// Every name here is a guess: only the offsets, the types, the calls and the numbers are the game's.
// fpreg (docs/decisions/0010): the default set was tried with the same sources and differs; every function here
// matches as a whole with this one.

bool f_DllField_00002270(void* a0, Unk_Heap* heap);
void f_DllField_000028F8(Unk_Sound* sound, u8 a1, u8 a2);
void f_DllField_00002900(Unk_Character* character, u32 a1);
void f_DllField_000029A8(Unk_Movie* a0, u16 a1, u8 a2);
void f_DllField_00002AD0(Unk_Sound* sound, u32 a1, u8 a2, u8 a3);
void f_DllField_00002AE8(void* a0, u16 a1, u16 a2);
void f_DllField_00002B98(Unk_Sound* sound, u8 a1, u8 a2);
void f_DllField_00002A30(Unk_ScriptWork* work, u32 a1);
void f_DllField_00002BE0(Unk_WordSet* words, u32 a1, u32 a2, u32 a3);
Unk_Processes* f_DllField_0007E840(Unk_Processes* a0);
void f_DllField_00002AC0(Unk_Processes* a0, u32 a1);
void f_DllField_00001568(Unk_EventCamera* camera, u16 a1);
void f_DllField_00000E50(const Unk_Vec3* a0, Unk_DllField_Direction* out);
void f_DllField_0007F14C(Unk_DllField_MirrorModel* a0, s32 a1, const Unk_DllField_MirrorParam* a2);
void f_DllField_000024E0(Unk_DllField_EntryTable* a0, u16 a1, u16 a2, s16 a3, u16 a4);
void f_DllField_00002670(Unk_DllField_EntryTable* a0, u16 a1, u16 a2, s16 a3, u16 a4);
void f_DllField_000026A0(Unk_DllField_EntryTable* a0, u16 a1, u16 a2, s16 a3, u16 a4);
void f_DllField_00002568(Unk_DllField_EntryTable* a0, u16 a1, u8 a2, u16 a3, s32 a4, u16 a5);
void f_DllField_00002778(Unk_DllField_EntryTable* a0, u16 a1, s32 a2, s32 a3, f32 a4, f32 a5);
void f_DllField_00090314(Unk_DllField_RailPosition_ScriptCommands2Fpreg* a0, Unk_Map* a1, Unk_MapHolder* a2);
void f_DllField_00000D08(Unk_Character* character, Unk_DllField_RailPosition_ScriptCommands2Fpreg* a1);
void f_DllField_0008B67C(Unk_DllField_RailPosition_ScriptCommands2Fpreg* a0, Unk_DllField_RailPlace* out);
u32 f_DllField_00000B28(Unk_SaveList* list);
Unk_SaveItem* f_DllField_000010A8(Unk_SaveList* list, u32 index);
const Unk_SaveItem* f_DllField_00000B30(Unk_SaveList* list, u32 index);
bool f_DllField_00000B38(Unk_SaveItem* item, u32 a1);
void f_DllField_00001458(Unk_Context* context, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
s32 f_DllField_000026E0(Unk_SaveItem* item, u8 a1);
void f_DllField_000026F0(void* a0, u32 a1);
void f_DllField_000026F8(void* a0, u8 a1, u8 a2);
void* f_DllField_0008723C(void* a0, s32 a1, s32 a2);
void f_DllField_0007E9B8(void* a0, s32 a1, u32 a2);
void f_DllField_00015DB0(void* a0, s32 a1);
void f_DllField_00015E84(void* a0, s32 a1, f32 a2);
void f_DllField_00015F04(void* a0, s32 a1);
void f_DllField_00015FC0(void* a0, s32 a1, f32 a2);
void f_DllField_000161E0(void* a0, s32 a1, f32 a2);
void f_DllField_000162E4(void* a0, s32 a1, f32 a2);
bool f_DllField_00002948(Unk_ScriptWork* work, u32 a1);
void f_DllField_00002950(Unk_Sound* sound, u8 a1, u8 a2);
void f_DllField_00002958(Unk_ScriptWork* work, u32 a1);
void f_DllField_00001380(Unk_Character* character, u16 a1, u8 a2);
void f_DllField_00001868(Unk_Character* character, s32 a1, bool a2, f32 a3);
void f_DllField_00002A28(Unk_Sound* sound, s32 a1, u8 a2);
Unk_DllField_Owner90* f_DllField_000013E0(Unk_Context* context);
void f_DllField_00002A40(Unk_Processes* a0, Unk_Game* game, void* a2, u16 a3, u16 a4, u16 a5);
void* f_DllField_00002A48(Unk_Level* level);
void f_DllField_00002A50(void* a0, const bool* a1);
void f_DllField_00002A58(Unk_Context* context, void* a1);
void f_DllField_00002A60(Unk_Context* context);
Unk_Processes* f_DllField_0007E7C0(Unk_Processes* a0);
void f_DllField_000011A0(Unk_DllField_SaveCopy* a0, const Unk_SaveItem* a1);
void f_DllField_0007E790(Unk_Processes* a0, const Unk_DllField_SaveCopy* a1, s32 a2, s32 a3, s32 a4);
Unk_DllField_Model_ScriptCommands2Fpreg* f_DllField_00000BD0(Unk_Character* character);
s32 f_DllField_00002280(void* box, Unk_SaveItem* item, u32 a2, Unk_DllField_Item* copy);
void f_DllField_000010E0(Unk_SaveList* list, u32 index);
void f_DllField_000022E8(Unk_Script* script, s32 a1, const char** out);
void f_DllField_000022F0(void* text, const char* a1, u32 a2, u32 a3);
bool f_DllField_00038B64(Unk_DllField_Model_ScriptCommands2Fpreg* a0, const Unk_DllField_Name* a1, bool a2);
s32 f_DllField_00002740(void* a0);
const u32* f_DllField_00002748(void* a0, u8 a1);
void f_DllField_00002750(void* a0, u32 a1);
Unk_DllField_Present* f_DllField_0007E9D8(Unk_Game* game, void* a1);
s32 f_DllField_0007EB9C(Unk_Game* game);
void f_DllField_000027E8(void* a0, s32 a1);
s32 f_DllField_00002820(Unk_DllField_Remind* a0);
u32 f_DllField_00000B40(const Unk_SaveItem* item);
bool f_DllField_000025D0(Unk_SaveItem* item, u32 a1);
bool f_DllField_00002600(Unk_SaveItem* item);
void f_DllField_0009018C(Unk_DllField_Model_ScriptCommands2Fpreg* a0, u32 a1);
void* f_DllField_000004A8(Unk_Level* level);
void* f_DllField_00000B20(void* a0, u32 a1);
void* f_DllField_00000B10(void* a0, u32 a1);
void* f_DllField_00002268(void* a0, u32 a1);
s32 f_DllField_000029B0(void* a0, u32 a1);
s32 f_DllField_00000E08(void* a0);
s32 f_DllField_00000740(void* a0);
void f_DllField_00001030(Unk_WordSet* words, u32 a1, s32 a2, u32 a3, u8 a4, u32 a5);
void f_DllField_00001D50(Unk_Character* character, u8 a1);
void f_DllField_0007E6A0(Unk_DllField_Model_ScriptCommands2Fpreg* a0, Unk_Character* a1);
void f_DllField_0008EBE0(Unk_DllField_Model_ScriptCommands2Fpreg* a0, u8 a1, u32 a2);
s32 f_DllField_0007E4A4(Unk_DllField_Model_ScriptCommands2Fpreg* a0);
void f_DllField_00002AD8(u32 a0);
void f_DllField_00002AB0(Unk_Processes* a0, u32 a1, u32 a2, u32 a3, u32 a4);
void f_DllField_00002AE0(Unk_Processes* a0, u32 a1);
void f_DllField_0009F768(Unk_Screen* screen, Unk_Heap* a1, Unk_Heap* a2);
void f_DllField_00002BA0(Unk_Sound* a0, u8 a1, f32 a2);
void* f_DllField_000001F8(u32 size, Unk_Heap* heap);
Unk_DllField_Item* f_DllField_00002278(void* a0, Unk_Heap* heap);
Unk_DllField_Remind* f_DllField_00002818(void* a0, Unk_Heap* heap, Unk_SaveItem* item);

//! DllField:0x0004E314 f_DllField_0004E314
extern "C" s32 f_DllField_0004E314(Unk_Script* script, const s32* args) {
    u16 a = args[1];
    u16 b = args[2];
    s32 c = args[3];
    u16 d = args[4];
    u8 e = args[5];
    f_DllField_00002568(f_DllField_00001048()->m_level->m_game->unk_1C, a, e, b, c, d);
    return 0;
}

//! DllField:0x00052670 f_DllField_00052670
extern "C" s32 f_DllField_00052670(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    s32 motion = args[2];
    bool on = args[3] != 0;
    Unk_Character* character = f_DllField_000022B8(f_DllField_0008C078(f_DllField_00001048()->m_level->m_field), id);
    if (character != 0) {
        f_DllField_00001868(character, motion, on, 0.0f);
    }
    return 0;
}
