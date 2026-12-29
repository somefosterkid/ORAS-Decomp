#ifndef INCLUDE_DLLFIELD_UPSTREAM_SCRIPTCOMMANDS_H
#define INCLUDE_DLLFIELD_UPSTREAM_SCRIPTCOMMANDS_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/ScriptCommands.cpp: the declarations of that file; names are guesses
#include "types.h"
#include "Unk_SaveBlock.h"

// Commands of the field scripts: args[0] is the size of the arguments, the values follow it.
// Every name here is a guess: only the offsets, the types, the calls and the numbers are the game's.

class Unk_Character;
struct Unk_CharacterList;
struct Unk_SaveList;
struct Unk_SaveItem;
struct Unk_DllField_Heap_ScriptCommands;
struct Unk_Map;

struct Unk_DllField_Entry_ScriptCommands {
    s16 unk_0;
    u16 m_id;
    u8 pad_4[0x2C];
};

struct Unk_DllField_EntryTable_ScriptCommands {
    u32 unk_0;
    u16 m_count;
    u8 pad_6[0xA];
    Unk_DllField_Entry_ScriptCommands* m_entries;
};

struct Unk_DllField_Holder_ScriptCommands {
    u8 pad_0[0x7C];
    Unk_Map* unk_7C;
};

struct Unk_DllField_Screen_ScriptCommands {
    u8 pad_0[0xAA0];
    u8* unk_AA0;
    u8 pad_AA4[0xD8];
    void* unk_B7C;
};

struct Unk_DllField_Field_ScriptCommands {
    u8 pad_0[0x100];
    Unk_DllField_Screen_ScriptCommands* unk_100;
    u8 pad_104[8];
    Unk_DllField_Holder_ScriptCommands* unk_10C;
    u8 pad_110[0x60];
    void* unk_170;
    void* unk_174;
};

// m_save is the block of saved data; each part of it is at an offset of its own
struct Unk_DllField_Game_ScriptCommands {
    Unk_SaveBlock* m_save;
    u8 pad_4[0x10];
    Unk_SaveList* unk_14;
    u32 unk_18;
    Unk_DllField_EntryTable_ScriptCommands* unk_1C;
    Unk_CharacterList* unk_20;
    u8 pad_24[0x100];
    u16 unk_124;
    u8 pad_126[0x6A];
    void* unk_190;
};

struct Unk_DllField_Level_ScriptCommands {
    u8 pad_0[0x1C];
    Unk_DllField_Game_ScriptCommands* m_game;
    u8 pad_20[0x28];
    Unk_DllField_Field_ScriptCommands* m_field;
};

struct Unk_DllField_Flags {
    u8 pad_0[0x4C];
    bool unk_4C;
    u8 pad_4D[0x27];
    bool unk_74;
};

struct Unk_DllField_Context_ScriptCommands {
    u8 pad_0[0xC];
    Unk_DllField_Level_ScriptCommands* m_level;
    void* unk_10;
    u8 pad_14[8];
    Unk_DllField_Flags* unk_1C;
};

struct Unk_DllField_Pair_ScriptCommands {
    u16 unk_0;
    u16 unk_2;
    u8 pad_4[8];
};

struct Unk_DllField_ScriptEvent {
    u8 pad_0[0x10];
    Unk_Character* m_character;
    u8 pad_14[0x138];
    Unk_DllField_Pair_ScriptCommands unk_14C[2];
};

struct Unk_DllField_ScriptOwner {
    u8 pad_0[0x90];
    Unk_DllField_ScriptEvent* m_event;
};

struct Unk_DllField_Script_ScriptCommands {
    u8 pad_0[0x44];
    Unk_DllField_ScriptOwner* m_owner;
};

struct Unk_DllField_Small_ScriptCommands {
    u32 unk_0[2];
};

struct Unk_DllField_Heap_ScriptCommands {
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfC();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void* vf34();
};

struct Unk_DllField_ItemData {
    u32 unk_0;
    u16 unk_4;
    u8 unk_6;
    u8 pad_7[0xD];
    u8 unk_14_0 : 1;
    u8 unk_15;
    u16 unk_16;
};

struct Unk_DllField_Sign {
    u32 unk_0;
};

struct Unk_DllField_SignOut {
    s8 unk_0;
    s8 unk_1;
    s8 unk_2;
    s8 unk_3;
};

struct Unk_DllField_Text_ScriptCommands {
    u32 unk_0;
};

Unk_DllField_Context_ScriptCommands* f_DllField_00001048();
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
Unk_Character* f_DllField_000022B8(Unk_CharacterList* list, u32 id);
Unk_CharacterList* f_DllField_0008C078(Unk_DllField_Field_ScriptCommands* field);
Unk_DllField_Heap_ScriptCommands* f_DllField_00000278(u32 a0);
void f_DllField_00000808(Unk_DllField_Small_ScriptCommands* a0);
void f_DllField_00000828(Unk_DllField_Small_ScriptCommands* a0);
void f_DllField_00000860(Unk_DllField_Small_ScriptCommands* a0);
const u16* f_DllField_00000A40(void* a0, u32 a1);
u32 f_DllField_00000B28(Unk_SaveList* list);
bool f_DllField_00000B38(Unk_SaveItem* item, u32 a1);
u8 f_DllField_00000C30(Unk_Character* character);
s32 f_DllField_00000CF0(u8 a0, u8 a1);
u32 f_DllField_00000D90(Unk_Character* character);
u32 f_DllField_00000E18(u8 a0);
u32 f_DllField_00000E20(u8 a0);
u32 f_DllField_00001000(Unk_SaveItem* item);
s32 f_DllField_00001058(void* a0);
s32 f_DllField_00001098(void* a0, u8 a1);
Unk_SaveItem* f_DllField_000010A8(Unk_SaveList* list, u32 index);
void f_DllField_000010B0(Unk_SaveItem* item);
void f_DllField_000010B8(Unk_SaveItem* item, u8 a1);
void f_DllField_000010C8(u16 a0, u16 a1, u16 a2, u16 a3);
s32 f_DllField_000011C8(void* a0);
s32 f_DllField_000013D0(Unk_Character* character);
s32 f_DllField_000013E8(Unk_Character* character);
s32 f_DllField_00001640(void* a0, u32 a1, Unk_DllField_Heap_ScriptCommands* heap);
s32 f_DllField_00001690(Unk_DllField_Game_ScriptCommands* game, s32 a1, u32 a2);
void f_DllField_00001AA0(Unk_Character* character, u32 flag);
s32 f_DllField_00001B70(Unk_Character* character);
void f_DllField_00001D30(Unk_Character* character, u32 flag);
void f_DllField_00001D50(Unk_Character* character, u32 a1);
void f_DllField_00001F00(Unk_Character* character, u32 motion);
s32 f_DllField_00002238(Unk_Character* character);
void f_DllField_00002288(void* a0, u32 a1, bool a2);
void f_DllField_00002290(void* a0, u32 a1);
void f_DllField_00002298(void* a0, u32 a1, u32 a2);
bool f_DllField_000022A0(u32 a0);
void f_DllField_000022A8(void* a0, u32 a1);
s32 f_DllField_000022C8(void* a0);
s32 f_DllField_000022D0(void* a0, u32 a1);
void f_DllField_000022E8(Unk_DllField_Script_ScriptCommands* script, s32 a1, const char** out);
void f_DllField_000022F0(Unk_DllField_Text_ScriptCommands* text, const char* a1, u32 a2, u32 a3);
bool f_DllField_00002308(Unk_DllField_Text_ScriptCommands* text, const char* a1);
void f_DllField_00002328(void* a0, u32 a1);
s32 f_DllField_00002330(void* a0, u32 a1, u32 a2, Unk_DllField_Heap_ScriptCommands* heap);
s32 f_DllField_00002340(Unk_Character* character);
s32 f_DllField_00002348(Unk_Character* character);
void f_DllField_00002350(Unk_Character* character, u32 a1);
void f_DllField_00002358(Unk_Character* character, u32 a1);
void f_DllField_00002360(Unk_Character* character, u32 a1);
s32 f_DllField_00002380(void* a0, u32 a1);
s32 f_DllField_00002388(void* a0, u32 a1, u32 a2);
void f_DllField_00002398(void* a0, Unk_SaveItem* item, u32 a2);
void f_DllField_000023D8(void* a0, u32 a1);
void f_DllField_000023E0(Unk_DllField_Sign* a0);
void f_DllField_000023E8(Unk_DllField_Sign* a0);
void f_DllField_000023F0(Unk_DllField_Sign* a0, Unk_DllField_SignOut* a1);
void f_DllField_000023F8(Unk_DllField_Sign* a0);
void f_DllField_00002400(Unk_DllField_Sign* a0);
s32 f_DllField_00002408(Unk_Character* character);
void f_DllField_00002410(void* a0, s32 a1);
void f_DllField_00002420(void* a0, s32 a1);
void f_DllField_00002428(void* a0, s32 a1);
void f_DllField_00002430(Unk_DllField_Heap_ScriptCommands* heap, u32 id, Unk_DllField_ItemData* out);
void f_DllField_00002450(void* a0, u8 a1);
s32 f_DllField_00002458(void* a0, void* a1, u32 a2);
void f_DllField_000024C8(void* a0, bool a1);
void f_DllField_000024D0(void* a0, u32 a1, u32 a2);
void f_DllField_000024E8(void* a0, u32 a1, bool a2);
void f_DllField_000024F8(Unk_SaveItem* item, u8 a1);
s32 f_DllField_00002500(Unk_SaveItem* item);
void f_DllField_00002508(Unk_SaveItem* item, u8 a1, u32 a2);
void f_DllField_00002510(Unk_SaveItem* item, u8 a1);
void f_DllField_00002518(Unk_SaveItem* item);
void f_DllField_00002520(Unk_SaveItem* item, u32 a1);
s32 f_DllField_00002530(void* a0, u32 a1);
void f_DllField_00002538(void* a0, u32 a1, bool a2);
void f_DllField_00002560(Unk_Character* character, u8 a1, u32 a2);
void f_DllField_00002698(void* a0, u32 a1, u32 a2);
void f_DllField_000026A8(void* a0, Unk_DllField_Small_ScriptCommands* a1);
s32 f_DllField_000026B0(Unk_DllField_Small_ScriptCommands* a0, u16 a1);
s32 f_DllField_000026B8(Unk_DllField_Small_ScriptCommands* a0);
s32 f_DllField_000026C8(void* a0, u32 a1);
void f_DllField_000026D0(void* a0, u32 a1, s32 a2);
s32 f_DllField_000026E8(void* a0, u32 a1, u32 a2);
void f_DllField_00002728(void* a0, bool a1);
void f_DllField_00002760(void* a0, u8 a1, u16* out);
s32 f_DllField_00002770(Unk_DllField_Small_ScriptCommands* a0);
s32 f_DllField_00002780(void* a0, u32 a1);
void f_DllField_00002788(void* a0, u32 a1);
void f_DllField_00015AA4(void* a0, bool a1);
void f_DllField_0007EC60(void* a0);
void f_DllField_0007ED84(void* a0);
s32 f_DllField_0007F49C(Unk_DllField_Script_ScriptCommands* script, s16 id, u32 a2, u32 a3, s32 a4);
f32 f_DllField_0007F694(Unk_DllField_Script_ScriptCommands* script, s16 id, u32 a2, u32 a3, s32 a4);
void* f_DllField_0008723C(void* a0, s32 a1, s32 a2);

struct Unk_DllField_Row_ScriptCommands {
    u32 unk_0;
    u8 unk_4[0x20];
};

#endif
