// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/ScriptCommands2.cpp
#include "DllField/upstream/ScriptCommand.h"
#include "DllField/Unk_DllField_vtable_00107190.h"
#include "DllField/Unk_DllField_Misc2.h"
#include "proto/f_DllField_00002688.h"
#include "proto/f_DllField_00000860.h"
#include "proto/f_DllField_00000828.h"
#include "proto/f_DllField_00000240.h"
#include "Vec3.h"
#include "DllField/upstream/ScriptCommands2.h"

// Commands of the field scripts, second part: see ScriptCommands.cpp.
// Every name here is a guess: only the offsets, the types, the calls and the numbers are the game's.

struct Unk_Building;

s32 f_DllField_00002888(void* a0, u32 a1, u32 a2, Unk_Heap* heap);
s32 f_DllField_00002890(void* a0, u32 a1, u32 a2, Unk_Heap* heap);
void f_DllField_00002880(Unk_ScriptEvent* event, u16 a1, u32 a2);
void f_DllField_000028A0(Unk_ScriptEvent* event, u16 a1, u16 a2);
bool f_DllField_00002270(void* a0, Unk_Heap* heap);
s32 f_DllField_0007F510(Unk_Script* script, s16 id, f32 x, f32 y, f32 z);
void f_DllField_00001610(void* a0, u8 a1, u32 a2);
s32 f_DllField_000028C0(void* a0, u8 a1);
void f_DllField_000028C8(void* a0, u8 a1, u32 a2);
bool f_DllField_000028D8(u32 a0);
void f_DllField_000028E0(Unk_Game* game, u32 a1);
void f_DllField_00001C20(Unk_EventCamera* camera, void* a1);
bool f_DllField_0004B86C(Unk_Script* script, s32 a1);
bool f_DllField_000519E0(Unk_Script* script, s32 a1);
bool f_DllField_0005D3C0(Unk_Script* script, s32 a1);
bool f_DllField_0005F04C(Unk_Script* script, s32 a1);
u32 f_DllField_000013E8(Unk_Character* character);
void f_DllField_00002980(Unk_ScriptEvent* event, u16 a1);
s32 f_DllField_000029C0(Unk_Character* character);
void f_DllField_00002A68(void* a0, Unk_Interview* a1);
void f_DllField_00002A70(void* a0, Unk_Interview* a1);
s32 f_DllField_000021A0(Unk_Character* character);
void f_DllField_000018A8(Unk_CharacterList* list, Unk_Heap* heap);
void f_DllField_0008A0C4(Unk_Level* level, u32 a1, u32 a2, s32 a3);
void f_DllField_000018B8(Unk_Character* character);
void f_DllField_00001890(Unk_Character* character);
void f_DllField_00000808(Unk_DllField_Small* a0);
long long f_DllField_00000818(Unk_DllField_Small* a0);
void f_DllField_00002B90(Unk_Powers* a0, u8 a1);
s32 f_DllField_00001578(Unk_Powers* a0);
s32 f_DllField_000DADC0(void* a0, u32 a1, u32 a2);
void f_DllField_00094C64(Unk_ModelEvent* a0, u8 a1);
s32 f_DllField_00002BC8(Unk_Game* game, Unk_Heap* heap);
void f_DllField_00002BD0(Unk_Game* game, s32 a1, Unk_Heap* heap);
void f_DllField_00001898(Unk_CharacterList* list, u32 id);
void f_DllField_00002A30(Unk_ScriptWork* work, u32 a1);
s32 f_DllField_00002BD8(u16 a0, s8 a1, Unk_Heap* heap);
void f_DllField_00002BE8(Unk_WordSet* words, u32 a1, u32 a2);
Unk_Processes* f_DllField_0007E840(Unk_Processes* a0);
void f_DllField_00002AC0(Unk_Processes* a0, u32 a1);
Unk_DllField_Pages* f_DllField_00002BF0(Unk_Processes* a0, u32 a1, u32 a2, u32 a3, u32 a4);
s32 f_DllField_00002C20(Unk_Character* character);
void f_DllField_00002AF0(void* a0, u32 a1, u32 a2, u32 a3);
void f_DllField_00090314(Unk_DllField_RailPosition* a0, Unk_Map* a1, Unk_MapHolder* a2);
u32 f_DllField_00000B28(Unk_SaveList* list);
Unk_SaveItem* f_DllField_000010A8(Unk_SaveList* list, u32 index);
const Unk_SaveItem* f_DllField_00000B30(Unk_SaveList* list, u32 index);
bool f_DllField_00000B38(Unk_SaveItem* item, u32 a1);
s32 f_DllField_000024F0(void* a0, Unk_SaveItem* item);
void* f_DllField_0008723C(void* a0, s32 a1, s32 a2);
void f_DllField_00016120(void* a0);
s32 f_DllField_00002790(void* a0);
s32 f_DllField_00000D88(void* a0, u32 a1);
void f_DllField_0009FBCC(Unk_Screen* screen, s32 a1);
s32 f_DllField_000027F0(Unk_SaveItem* item);
void f_DllField_00002808(Unk_SaveItem* item);
s32 f_DllField_00002810(void* a0, u32 a1, u32 a2);
void f_DllField_000A01B8(Unk_Screen* screen, const Unk_Vec3& a1);
void f_DllField_000A022C(Unk_Screen* screen, const Unk_Vec3& a1);
bool f_DllField_00002948(Unk_ScriptWork* work, u32 a1);
void f_DllField_00002958(Unk_ScriptWork* work, u32 a1);
void* f_DllField_0008886C(Unk_DllField_Field_ScriptCommand* field);
s32 f_DllField_00001990(void* a0, void** a1);
void f_DllField_0007E99C(void* a0, u32 a1);
bool f_DllField_0007E924(void* a0, u32 a1);
void f_DllField_00001D30(Unk_Character* character, u32 flag);
void f_DllField_00001AA0(Unk_Character* character, u32 flag);
void f_DllField_00002A58(Unk_Context* context, void* a1);
void f_DllField_00002A60(Unk_Context* context);
Unk_Building* f_DllField_000D9F54(void* a0, u16 a1);
void f_DllField_000D8FC4(Unk_Building* a0, Vec3* out);
s32 f_DllField_00002828(u16 a0);
void f_DllField_00002398(void* a0, Unk_SaveItem* item, u32 a2);
void f_DllField_000010B8(Unk_SaveItem* item, u8 a1);
void f_DllField_00002838(Unk_SaveItem* item);
void f_DllField_00002840(Unk_SaveItem* item, u8 a1);
void f_DllField_00002848(Unk_SaveItem* item, u8 a1);
u32 f_DllField_00000B40(const Unk_SaveItem* item);
u32 f_DllField_00002850();
bool f_DllField_00002858(u16 a0);
void f_DllField_00001210(Unk_DllField_Base_ScriptCommands2* a0, void* a1, u16 a2, u32 a3);
s32 f_DllField_00001218(Unk_DllField_Base_ScriptCommands2* a0);
void f_DllField_00001250(Unk_DllField_Base_ScriptCommands2* a0);
void f_DllField_00002870(Unk_CharacterList* list, const Unk_DllField_Entry_ScriptCommand* a1, u16 a2, u32 a3);
void f_DllField_0008F6EC(Unk_DllField_GridPosition* a0, Unk_Map* a1, Unk_MapHolder* a2);
void f_DllField_00000DC0(Unk_Character* character, Unk_DllField_GridPosition* a1);
void f_DllField_0008F630(Unk_DllField_GridPosition* a0, Unk_DllField_RailPosition* a1);
s32 f_DllField_0008B6DC(Unk_DllField_RailPosition* a0);
u8 f_DllField_00000C30(Unk_Character* character);
void* f_DllField_00000438(Unk_Interview* a0);
void f_DllField_00002928(void* a0, u32 a1);
u16 f_DllField_00002A80(Unk_ScriptEvent* event);
void f_DllField_000019E0(Unk_Character* character, u32 a1, u32 a2);
void f_DllField_00002AA0(u32 a0, void* a1, u8 a2);
void f_DllField_00001D50(Unk_Character* character, u8 a1);
void* f_DllField_00087210(Unk_Player* a0);
void* f_DllField_00089DA8(Unk_Level* level, void* a1, u32 a2, u32 a3);
void f_DllField_000022C8(void* a0);
u32 f_DllField_00001500(void* a0);
void f_DllField_00002B00(Unk_DllField_Random* a0);
void f_DllField_00002B08(Unk_DllField_Random* a0, u32 a1);
u32 f_DllField_00002B10(Unk_DllField_Random* a0);
void f_DllField_00002B18(Unk_DllField_Random* a0);
void f_DllField_0007E630(void* a0);
void f_DllField_000382D0(void* a0);
s32 f_DllField_000013D0(Unk_Character* character);
s32 f_DllField_00002408(Unk_Character* character);
void f_DllField_00002560(Unk_Character* character, u8 a1, u32 a2);
u8 f_DllField_00000CD0(u8 a0);

//! DllField:0x000505E4 f_DllField_000505E4
extern "C" s32 f_DllField_000505E4(Unk_Script* script, const s32* args) {
    f_DllField_000E5D98(f_DllField_00001048()->m_level->m_field)->unk_B7C->unk_27C = args[1] != 0;
    return 0;
}

//! DllField:0x00050FC8 f_DllField_00050FC8
extern "C" s32 f_DllField_00050FC8(Unk_Script* script, const s32* args) {
    Unk_Game* game = f_DllField_00001048()->m_level->m_game;
    u32 count = f_DllField_00002850();
    u8* part = game->m_save->m_20400;
    for (u32 i = 0; i < count; i++) {
        if (f_DllField_00002858(i)) {
            Unk_DllField_Base_ScriptCommands2 base;
            f_DllField_00001210(&base, part, i, 0);
            if (f_DllField_00001218(&base) == 0) {
                f_DllField_00001250(&base);
                return 1;
            }
            f_DllField_00001250(&base);
        }
    }
    return 0;
}
