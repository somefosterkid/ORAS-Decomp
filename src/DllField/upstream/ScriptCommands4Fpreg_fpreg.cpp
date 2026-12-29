//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/ScriptCommands4Fpreg.cpp
#include "DllField/upstream/ScriptCommand.h"
#include "Vec3.h"
#include "DllField/upstream/ScriptCommands4Fpreg.h"

// Commands of the field scripts, second part: see ScriptCommands.cpp.
// Every name here is a guess: only the offsets, the types, the calls and the numbers are the game's.
// fpreg (docs/decisions/0010): the default set was tried with the same sources and differs; every function here
// matches as a whole with this one.

extern const u32 data_DllField_000F81B0[];

void f_DllField_000028A0(Unk_ScriptEvent* event, u16 a1, u16 a2);
void f_DllField_00000240(void* a0);
Unk_Processes* f_DllField_0007E840(Unk_Processes* a0);
void f_DllField_00002AC0(Unk_Processes* a0, u32 a1);
Unk_DllField_Pages_ScriptCommands4Fpreg* f_DllField_00002BF0(Unk_Processes* a0, u32 a1, u32 a2, u32 a3, u32 a4);
Unk_SaveItem* f_DllField_000010A8(Unk_SaveList* list, u32 index);
bool f_DllField_00000B38(Unk_SaveItem* item, u32 a1);
void f_DllField_00002808(Unk_SaveItem* item);
void f_DllField_000002D8(void* a0);
void f_DllField_00002A58(Unk_Context* context, void* a1);
void f_DllField_00002A60(Unk_Context* context);
u32 f_DllField_00000B40(const Unk_SaveItem* item);
void* f_DllField_000001F8(u32 size, Unk_Heap* heap);
Unk_DllField_Item_ScriptCommands4Fpreg* f_DllField_00002278(void* a0, Unk_Heap* heap);
void f_DllField_00002C68(Unk_WordSet* words, s32 a1, Unk_Interview* a2, u32 a3, u32 a4);
void f_DllField_000006B0(Unk_DllField_CardText_ScriptCommands4Fpreg* a0, const void* a1, Unk_Heap* heap);
void f_DllField_000006B8(Unk_DllField_CardText_ScriptCommands4Fpreg* a0);
void f_DllField_000030E0(void* a0, u8 a1, Unk_DllField_Pass* a2);
void f_DllField_000030E8(void* a0, u8 a1, Unk_DllField_Pass* a2);
Unk_DllField_Text* f_DllField_00000208(void* a0, void* a1, u32 a2, Unk_Heap* heap, u32 a4, u32 a5);
void* f_DllField_000029D8(u32 a0);
Unk_DllField_CardText_ScriptCommands4Fpreg* f_DllField_00000290(Unk_DllField_CardText_ScriptCommands4Fpreg* a0, u32 a1, Unk_Heap* heap);
void f_DllField_000002B8(Unk_DllField_Text* a0, u32 a1, Unk_DllField_CardText_ScriptCommands4Fpreg* a2);
bool f_DllField_000029E0(Unk_Interview* a0, Unk_DllField_CardText_ScriptCommands4Fpreg* a1);
void f_DllField_00002D70(const Unk_SaveItem* a0, Unk_DllField_TextBuffer* a1);
void* f_DllField_00002B80(Unk_Level* a0, u16 a1, const Vec3* a2, u8 a3, u32 a4, bool a5, bool a6, bool a7, u32 a8, bool a9);
bool f_DllField_00002460(void* a0, u32 a1, u32 a2, Unk_DllField_Item_ScriptCommands4Fpreg* a3, u32 a4);
void f_DllField_00002468(void* a0, Unk_DllField_Item_ScriptCommands4Fpreg* a1, u32 a2, u32 a3);
s32 f_DllField_00002A08(void* a0);
void f_DllField_00002A10(void* a0, u32 a1);
void* f_DllField_00002A18(void* a0);
void f_DllField_0009732C(Unk_DllField_ItemPage* a0);
void f_DllField_00002AB8(Unk_Processes* a0, u32 a1, u32 a2, u32 a3, u32 a4);
Unk_DllField_Text* f_DllField_00001220(void* a0, void* a1, Unk_Heap* heap);
void f_DllField_00001238(Unk_WordSet* a0, Unk_DllField_CardText_ScriptCommands4Fpreg* a1, const Unk_DllField_CardText_ScriptCommands4Fpreg* a2);
void f_DllField_00002970(void* a0, s32 a1, Unk_DllField_CardText_ScriptCommands4Fpreg* a2);

//! DllField:0x00051F34 f_DllField_00051F34
extern "C" s32 f_DllField_00051F34(Unk_Script* script, const s32* args) {
    s32 name = args[1];
    s32 place = args[2];
    void* source = 0;
    bool on = args[3] != 0;
    Unk_Context* context = f_DllField_00001048();
    Unk_Heap* heap = f_DllField_00000278(8);
    Unk_ScriptWork* work = context->m_work;
    Unk_ScriptWindow* window = &work->unk_88;
    Unk_DllField_WindowData* data = reinterpret_cast<Unk_DllField_WindowData**>(window)[3];
    Unk_WordSet* words = work->m_words;
    if (on) {
        if (window->m_message == 0) {
            f_DllField_00000330(0, 0, 0);
        } else {
            source = window->m_message->unk_4;
        }
    }
    Unk_DllField_Text* text = data->unk_8;
    if (source != 0) {
        void* memory = f_DllField_000001F8(sizeof(Unk_DllField_Text), heap);
        text = memory != 0 ? f_DllField_00001220(memory, source, heap) : 0;
    }
    Unk_DllField_CardText_ScriptCommands4Fpreg a;
    f_DllField_00000290(&a, 0x80, heap);
    Unk_DllField_CardText_ScriptCommands4Fpreg b;
    f_DllField_00000290(&b, 0x80, heap);
    f_DllField_000002B8(text, name, &a);
    f_DllField_00001238(words, &b, &a);
    f_DllField_00002970(data->unk_4, place, &b);
    if (source != 0) {
        delete text;
    }
    f_DllField_000006B8(&b);
    f_DllField_000006B8(&a);
    return 0;
}

//! DllField:0x0005CB88 f_DllField_0005CB88
extern "C" s32 f_DllField_0005CB88(Unk_Script* script, const s32* args) {
    s32 word = args[1];
    u32 kind = args[2];
    u32 index = args[3];
    Unk_Context* context = f_DllField_00001048();
    Unk_WordSet* words = context->m_work->m_words;
    u8* part = context->m_level->m_game->m_save->m_1FFF8;
    Unk_DllField_Pass pass;
    if (kind >= 2) {
        f_DllField_00000330(0, 0, 0);
        return 0;
    }
    if (kind == 0) {
        if (index >= 5) {
            f_DllField_00000330(0, 0, 0);
            return 0;
        }
        f_DllField_000030E0(part, index, &pass);
        if (pass.unk_23 == 0) {
            return 0;
        }
    } else if (kind == 1) {
        if (index >= 15) {
            f_DllField_00000330(0, 0, 0);
            return 0;
        }
        f_DllField_000030E8(part, index, &pass);
        if (pass.unk_23 == 0) {
            return 0;
        }
    }
    Unk_DllField_CardText_ScriptCommands4Fpreg text;
    f_DllField_000006B0(&text, pass.unk_8, f_DllField_00000278(8));
    f_DllField_00002C68(words, word, reinterpret_cast<Unk_Interview*>(&text), 0, 0);
    f_DllField_000006B8(&text);
    return 1;
}
