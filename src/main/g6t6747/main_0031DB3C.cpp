//! 0x0031DB3C sub_main_0031DB3C
//@flags: fpreg
#include "Unk_ResNameList.h"
#include "main/Unk_sub_00380134.h"

static __forceinline u32 Lookup(Unk_ResDict *dict, const char *name) {
    return sub_004B9FBC(dict, name, sub_002FF220(name));
}
extern "C" u32 sub_main_0031DB3C(Unk_sub_00380134_Buffer *out, Unk_sub_00380134_Data *names, Unk_ResModelTables *model)
{
    Unk_ResModelTables *model2 = model;  // needed for the match
    Unk_sub_00380134_Data* list;
    bool anyMissing = false;
    bool anyFound = false;
    list = names;
    if (out->m_4 < list->m_10) {
        return 0x80000001;
    }
    u32 i;
    for (i = 0; i < list->m_10; i++) {
        Unk_ResNameEntry* e = list->m_c[i];
        if (e->m_kind == 0x30) {
            out->m_0[i] = 0;
            anyFound = true;
        } else {
            Unk_ResTable *table = &model2->m_table34;  // needed for the match
            u32 idx = Lookup(&table->m_dict, e->m_name);
            if (idx == 0xffff) {
                out->m_0[i] = 0xffff;
                anyMissing = true;
            } else {
                out->m_0[i] = (u16)idx;
                anyFound = true;
            }
        }
    }
    for (u32 j = list->m_10; out->m_4 > j;) {
        u32 k = j++;
        out->m_0[k] = 0xffff;
    }
    if (!anyFound) {
        return 0x80008000;
    }
    return anyMissing ? 0x4000 : 0;
}
