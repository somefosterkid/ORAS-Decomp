//@flags: fpreg
//! 0x004584DC sub_main_004584DC
#include "types.h"
#include "Unk_TextureFileLoader.h"
#include "Unk_GroupLists_004416FC.h"
#include "main/sub_main_004585E4.h"
#include "main/sub_main_004586AC.h"

extern "C" s32 sub_main_004584DC(TextureFileLoader *loader, const TextureLoadParams *params) {
    s32 id = loader->m_LastId + 1;
    loader->m_LastId = id;
    if (id > 0x77359400) {
        sub_00126174(0, 0, 0);
        loader->m_LastId = 1;
    }
    TextureLoadItem *item = new (params->m_Heap) TextureLoadItem;
    item->m_Id = loader->m_LastId;
    static_cast<TextureLoadParams &>(*item) = *params;
    if (loader->m_Last != 0) {
        item->m_Prev = loader->m_Last;
        loader->m_Last->m_Next = item;
    }
    loader->m_Last = item;
    if (loader->m_Items == 0) {
        loader->m_Items = item;
    }
    loader->m_Count = loader->m_Count + 1;
    if (loader->m_State == 3) {
        sub_main_004585E4(loader, item);
        sub_main_004586AC(loader, item);
    }
    return item->m_Id;
}
