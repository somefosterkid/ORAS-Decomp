// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/ScriptCommands4.cpp
#include "DllField/upstream/ScriptCommand.h"
#include "DllField/upstream/ScriptCommands4.h"

bool f_DllField_00002270(void* a0, Unk_Heap* heap);
Unk_DllField_Item_ScriptCommands4* f_DllField_0007F79C(const Unk_DllField_Row_ScriptCommands4* row, Unk_Game* game, Unk_Heap* heap);
s32 f_DllField_00002280(void* box, Unk_SaveItem* item, u32 a2, Unk_DllField_Item_ScriptCommands4* copy);
void* f_DllField_000001F8(u32 size, Unk_Heap* heap);
Unk_DllField_Item_ScriptCommands4* f_DllField_00002278(void* a0, Unk_Heap* heap);
//! DllField:0x0004B934 f_DllField_0004B934
extern "C" s32 f_DllField_0004B934(Unk_Script* script, const s32* args) {
    u16 kind = args[1];
    Unk_Game* game = f_DllField_00001048()->m_level->m_game;
    Unk_Heap* heap = f_DllField_00000278(8);
    u8* box = game->m_save->m_2F798;
    if (!f_DllField_00002270(box, heap)) {
        return -1;
    }
    if (kind >= 0x25) {
        f_DllField_00000330(0, 0, 0);
        kind = 0;
    }
    Unk_DllField_Item_ScriptCommands4* item = f_DllField_0007F79C(&data_DllField_000F906C[kind], game, heap);
    void* memory = f_DllField_000001F8(sizeof(Unk_DllField_Item_ScriptCommands4), heap);
    Unk_DllField_Item_ScriptCommands4* copy = memory != 0 ? f_DllField_00002278(memory, heap) : 0;
    s32 place = f_DllField_00002280(box, reinterpret_cast<Unk_SaveItem*>(item), 0, copy);
    delete copy;
    delete item;
    if (place != -1) {
        return place;
    }
    f_DllField_00000330(0, 0, 0);
    return -1;
}
