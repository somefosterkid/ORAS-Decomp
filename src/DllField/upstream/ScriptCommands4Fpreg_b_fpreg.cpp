//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/ScriptCommands4Fpreg.cpp
#include "DllField/upstream/ScriptCommand.h"
#include "DllField/upstream/ScriptCommands4Fpreg.h"
#include "Vec3.h"
#include "DllField/upstream/ScriptCommands4Fpreg_b.h"

extern const u32 data_DllField_000F81B0[];

void f_DllField_000028A0(Unk_ScriptEvent* event, u16 a1, u16 a2);
void f_DllField_00000240(void* a0);
Unk_Processes* f_DllField_0007E840(Unk_Processes* a0);
void f_DllField_00002AC0(Unk_Processes* a0, u32 a1);
Unk_DllField_Pages_ScriptCommands4Fpreg* f_DllField_00002BF0(Unk_Processes* a0, u32 a1, u32 a2, void (*a3)(Unk_DllField_ItemPage*), u32 a4);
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
//! DllField:0x0004D384 f_DllField_0004D384
extern "C" s32 f_DllField_0004D384(Unk_Script* script, const s32* args) {
    u16 number = args[1];
    bool eggs = args[2] != 0;
    Unk_Game* game = f_DllField_00001048()->m_level->m_game;
    Unk_Heap* heap = f_DllField_00000278(8);
    void* memory = f_DllField_000001F8(sizeof(Unk_DllField_Item_ScriptCommands4Fpreg), heap);
    Unk_DllField_Item_ScriptCommands4Fpreg* item = memory != 0 ? f_DllField_00002278(memory, heap) : 0;
    u8* box = game->m_save->m_2F798;
    s32 found = 0;
    for (u32 i = 0; i < 31; i++) {
        for (u32 j = 0; j < 30; j++) {
            if (f_DllField_00002460(box, i, j, item, 1)) {
                f_DllField_00002468(box, item, i, j);
                if (eggs || !f_DllField_00000B38(reinterpret_cast<Unk_SaveItem*>(item), 2)) {
                    if (f_DllField_00000B40(reinterpret_cast<Unk_SaveItem*>(item)) == number) {
                        found = 1;
                        break;
                    }
                }
            }
        }
    }
    delete item;
    return found;
}

//! DllField:0x00057388 f_DllField_00057388
extern "C" s32 f_DllField_00057388(Unk_Script* script, const s32* args) {
    Unk_ScriptEvent* event = script->m_owner->m_event;
    Unk_DllField_EventState* state = reinterpret_cast<Unk_DllField_EventState*>(&event->unk_4);
    Unk_ScriptWork* work = f_DllField_00001048()->m_work;
    Unk_ScriptWindow* window = &work->unk_88;
    Unk_WindowPage* page = window->unk_C;
    switch (state->unk_0) {
    case 0: {
        s32 result = f_DllField_00002A08(page->unk_4);
        if (result == -2) {
            result = 0xFFFF;
        } else {
            if (result == -3 || result == -1) {
                return 0;
            }
            if (static_cast<u32>(result) >= 0x10000) {
                f_DllField_00000330(0, 0, 0);
            }
        }
        f_DllField_000028A0(event, 0x8010, static_cast<u16>(result));
        f_DllField_00002A10(page->unk_4, 0);
        state->unk_0 = 1;
        break;
    }
    case 1:
        if (page->unk_4 != 0) {
            f_DllField_00000240(f_DllField_00002A18(page->unk_4));
            page->unk_4 = 0;
        }
        if (page->unk_8 != 0) {
            delete page->unk_8;
            page->unk_8 = 0;
        }
        if (page->unk_10 != 0) {
            f_DllField_000002D8(page->unk_10);
            page->unk_10 = 0;
        }
        if (page->unk_0 != 0) {
            delete page->unk_0;
            page->unk_0 = 0;
        }
        if (window->unk_C != 0) {
            f_DllField_00000240(window->unk_C);
            window->unk_C = 0;
        }
        state->unk_0 = 0;
        return 1;
    default:
        f_DllField_00000330(0, 0, 0);
        break;
    }
    return 0;
}

//! DllField:0x0005ADAC f_DllField_0005ADAC
extern "C" s32 f_DllField_0005ADAC(Unk_Script* script, const s32* args) {
    u16 a = args[1];
    u16 b = args[2];
    u16 index = args[3];
    bool on = args[4] != 0;
    bool heal = args[5] != 0;
    Unk_Level* level = f_DllField_00001048()->m_level;
    Unk_Processes* owner = level->unk_18;
    Unk_SaveItem* item = f_DllField_000010A8(level->m_game->unk_14, index);
    Unk_Heap* heap = f_DllField_00000278(8);
    Unk_Processes* processes = f_DllField_0007E840(owner);
    Unk_DllField_ItemPage* page = reinterpret_cast<Unk_DllField_ItemPage*>(f_DllField_00002BF0(processes, 2, 0x20, &f_DllField_0009732C, 0));
    u8* part = level->m_game->m_save->m_3418;
    page->unk_0 = part;
    Unk_DllField_CardText_ScriptCommands4Fpreg* text = static_cast<Unk_DllField_CardText_ScriptCommands4Fpreg*>(f_DllField_000001F8(sizeof(Unk_DllField_CardText_ScriptCommands4Fpreg), heap));
    if (text != 0) {
        text = f_DllField_00000290(text, 13, heap);
    }
    page->unk_14 = text;
    page->unk_C = item;
    page->unk_4 = 1;
    page->unk_8 = f_DllField_00000B40(item);
    if (heal) {
        f_DllField_00002808(item);
    }
    f_DllField_00002D70(item, reinterpret_cast<Unk_DllField_TextBuffer*>(page->unk_14));
    f_DllField_00002AC0(processes, on ? 0 : 4);
    f_DllField_00002AB8(processes, a, b, 0, 0);
    return 0;
}
