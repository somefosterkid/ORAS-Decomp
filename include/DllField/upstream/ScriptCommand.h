// from lovinitvernon/oras-decomp (CC0), include/DllField/ScriptCommand.h: names are guesses
#ifndef DLLFIELD_SCRIPTCOMMAND_H
#define DLLFIELD_SCRIPTCOMMAND_H

#include "types.h"
#include "Unk_SaveBlock.h"

// What the commands of the field scripts share. A command gets the script and its arguments:
// args[0] is the size of the arguments, the values follow it.
// Every name here is a guess: only the offsets and the types are read from the commands' code.

class Unk_Character;
struct Unk_CharacterList;
struct Unk_SaveList;
struct Unk_SaveItem;
struct Unk_Heap;
struct Unk_Sound;
struct Unk_Movie;
struct Unk_Blur;
struct Unk_Powers;
struct Unk_Processes;
struct Unk_Interview;
struct Unk_WordSet;
struct Unk_ModelEvent;

struct Unk_EventCamera {
    u8 pad_0[0x68];
    bool unk_68;
};

struct Unk_ScreenParts {
    u8 pad_0[0xE8];
    u8 unk_E8;
    u8 pad_E9[0xBB];
    Unk_EventCamera unk_1A4;
};

struct Unk_DllField_MirrorModel {
    u8 pad_0[0x27C];
    bool unk_27C;
};

struct Unk_Screen {
    u8 pad_0[0xAA0];
    Unk_ScreenParts* unk_AA0;
    u8 pad_AA4[0xD8];
    Unk_DllField_MirrorModel* unk_B7C;
    u8 pad_B80[0x40];
    Unk_Blur* unk_BC0;
};

struct Unk_Map;

struct Unk_MapHolder {
    u8 pad_0[0x7C];
    Unk_Map* unk_7C;
};

struct Unk_DllField_Field_ScriptCommand {
    u8 pad_0[0x60];
    struct Unk_FieldParts* unk_60;
    u8 pad_64[0x90];
    struct Unk_ZoneReader* unk_F4;
    u8 pad_F8[8];
    Unk_Screen* unk_100;
    void* unk_104;
    u8 pad_108[4];
    Unk_MapHolder* unk_10C;
    u8 pad_110[0x60];
    void* unk_170;
    struct Unk_Walker* unk_174;
    u8 pad_178[0x24];
    void* unk_19C;
    u8 pad_1A0[0x34];
    void* unk_1D4;
};

struct Unk_DllField_Entry_ScriptCommand {
    s16 unk_0;
    u16 m_id;
    u8 pad_4[2];
    u16 unk_6;
    u8 pad_8[0x28];
};

struct Unk_DllField_EntryTable {
    u32 unk_0;
    u16 m_count;
    u8 pad_6[0xA];
    Unk_DllField_Entry_ScriptCommand* m_entries;
};

struct Unk_Place {
    u32 unk_0;
    u16 m_zone;
};

// m_save is the block of saved data; each part of it is at an offset of its own
struct Unk_Game {
    Unk_SaveBlock* m_save;
    u8 pad_4[0x10];
    Unk_SaveList* unk_14;
    u32 unk_18;
    Unk_DllField_EntryTable* unk_1C;
    Unk_CharacterList* unk_20;
    Unk_Sound* unk_24;
    struct Unk_ZoneData* unk_28;
    u8 pad_2C[0xF4];
    Unk_Place unk_120;
    u8 pad_128[0x64];
    Unk_Movie* unk_18C;
    void* unk_190;
    u8 pad_194[0x3C];
    struct {
        u8 pad_0[0xA];
        u16 unk_A;
        u16 unk_C;
        u16 unk_E;
        u16 unk_10;
        u8 pad_12[6];
        void* unk_18;
    } unk_1D0;
};

struct Unk_Level {
    u8 pad_0[0x18];
    Unk_Processes* unk_18;
    Unk_Game* m_game;
    u8 pad_20[0xC];
    struct Unk_Sky* unk_2C;
    u8 pad_30[0x10];
    Unk_Powers* unk_40;
    u8 pad_44[4];
    Unk_DllField_Field_ScriptCommand* m_field;
};

struct Unk_WindowPos {
    f32 unk_0;
    f32 unk_4;
    f32 unk_8;
};

struct Unk_Message {
    u32 unk_0;
    void* unk_4;
};

struct Unk_ScriptWindow {
    Unk_Message* m_message;
    u8 pad_4[8];
    struct Unk_WindowPage* unk_C;
    u8 pad_10[8];
    Unk_WindowPos* unk_18;
    Unk_ModelEvent* unk_1C;
};

struct Unk_CameraParam {
    u8 unk_0;
    f32 unk_4[8];
    bool unk_24;
    bool unk_25;
};

struct Unk_ScriptWork {
    Unk_WordSet* m_words;
    u32 unk_4;
    u32 unk_8;
    u8 pad_C[0x14];
    long long m_start;
    Unk_CameraParam unk_28;
    Unk_CameraParam unk_50;
    u8 unk_78[0x10];
    Unk_ScriptWindow unk_88;
};

struct Unk_Context {
    u8 pad_0[0xC];
    Unk_Level* m_level;
    void* unk_10;
    u8 pad_14[8];
    Unk_ScriptWork* m_work;
    u8 pad_20[0xC];
    void* unk_2C;
    u8 pad_30[0x60];
    void* unk_90;
};

struct Unk_ScriptTrainer {
    u16 m_object;
    u16 unk_2;
    u32 m_script;
    u8 m_direction;
    u8 pad_9[3];
};

void f_DllField_00000330(u32 a0, u32 a1, u32 a2);

struct Unk_ScriptEvent {
    const Unk_ScriptTrainer& GetTrainer(u8 index) const {
        if (index >= 2) {
            f_DllField_00000330(0, 0, 0);
        }
        return m_trainers[index];
    }

    u8 pad_0[4];
    u16 unk_4;
    u8 pad_6[0xA];
    Unk_Character* m_character;
    u8 pad_14[8];
    u16 unk_1C;
    u8 pad_1E[2];
    u16 unk_20;
    u16 unk_22;
    u8 pad_24[8];
    void* unk_2C;
    u32 unk_30;
    u8 pad_34[0x100];
    Unk_Interview* unk_134;
    u8 pad_138[0x14];
    Unk_ScriptTrainer m_trainers[2];
};

struct Unk_ZoneData {
    u8 pad_0[0xC];
    u16 unk_C;
};

struct Unk_Player {
    u8 pad_0[0xC];
    Unk_Character* unk_C;
    u8 pad_10[0x14];
    u8 unk_24;
};

struct Unk_ScriptOwner {
    u8 pad_0[0x90];
    Unk_ScriptEvent* m_event;
};

struct Unk_Script {
    u8 pad_0[0x44];
    Unk_ScriptOwner* m_owner;
};

Unk_Context* f_DllField_00001048();
Unk_Level* f_DllField_000002A8();
Unk_Heap* f_DllField_00000278(u32 a0);
Unk_CharacterList* f_DllField_0008C078(Unk_DllField_Field_ScriptCommand* field);
Unk_Screen* f_DllField_000E5D98(Unk_DllField_Field_ScriptCommand* field);
struct Unk_Player* f_DllField_000E5DC8(Unk_DllField_Field_ScriptCommand* field);
Unk_Character* f_DllField_000022B8(Unk_CharacterList* list, u32 id);

// Lets the script wait until the function it names says that it is done.
typedef bool (*Unk_ScriptWait)(Unk_Script* script, s32 a1);
void f_DllField_00002938(Unk_Context* context, Unk_Script* script, Unk_ScriptWait wait, u32 a3, u32 a4);
void f_DllField_00002940(Unk_Context* context);

#endif
