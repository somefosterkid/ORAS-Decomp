//@flags: fpreg
#include "Unk_ResNameList.h"

//! 0x0031DD6C ResNameIndexBuild
u32 ResNameIndexBuild(Unk_ResIndexOut* out, Unk_ResNameList* names, Unk_ResDictOwner* owner)
{
    Unk_ResDictOwner* dictOwner = owner;
    Unk_ResNameList* list;
    bool anyMissing = false;
    bool anyFound = false;
    list = names;
    if (list->m_count > out->m_capacity) {
        return 0x80000001;
    }
    u32 i;
    for (i = 0; i < list->m_count; i++) {
        Unk_ResNameEntry* e = list->m_items[i];
        if (e->m_kind == 0x30) {
            out->m_indices[i] = 0;
            anyFound = true;
        } else {
            const char* name = e->m_name;
            const char* nameArg = name;
            u32 idx = sub_004B9FBC(&dictOwner->m_dict, nameArg, sub_002FF220(e->m_name));
            if (idx == 0xffff) {
                out->m_indices[i] = 0xffff;
                anyMissing = true;
            } else {
                out->m_indices[i] = (u16)idx;
                anyFound = true;
            }
        }
    }
    for (u32 j = list->m_count; j < out->m_capacity;) {
        u32 k = j++;
        out->m_indices[k] = 0xffff;
    }
    if (!anyFound) {
        return 0x80008000;
    }
    return anyMissing ? 0x4000 : 0;
}
