//! 0x0031DB3C sub_main_0031DB3C
//@flags: fpreg
#include "Unk_ResNameList.h"

static __forceinline u32 Lookup(Unk_ResDict *dict, const char *name) {
    return sub_004B9FBC(dict, name, sub_002FF220(name));
}
extern "C" u32 sub_main_0031DB3C(Unk_ResIndexOut *out, Unk_ResNameList *names, Unk_ResModelTables *model)
{
    Unk_ResModelTables *model_c = model;
    Unk_ResNameList* list;
    bool anyMissing = false;
    bool anyFound = false;
    list = names;
    if (out->m_capacity < list->m_count) {
        return 0x80000001;
    }
    u32 i;
    for (i = 0; i < list->m_count; i++) {
        Unk_ResNameEntry* e = list->m_items[i];
        if (e->m_kind == 0x30) {
            out->m_indices[i] = 0;
            anyFound = true;
        } else {
            Unk_ResTable *table = &model_c->m_table34;
            u32 idx = Lookup(&table->m_dict, e->m_name);
            if (idx == 0xffff) {
                out->m_indices[i] = 0xffff;
                anyMissing = true;
            } else {
                out->m_indices[i] = (u16)idx;
                anyFound = true;
            }
        }
    }
    for (u32 j = list->m_count; out->m_capacity > j;) {
        u32 k = j++;
        out->m_indices[k] = 0xffff;
    }
    if (!anyFound) {
        return 0x80008000;
    }
    return anyMissing ? 0x4000 : 0;
}
