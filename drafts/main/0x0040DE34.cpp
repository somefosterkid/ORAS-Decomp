//@flags: fpreg
//! 0x0040DE34 sub_main_0040DE34
#include "types.h"
#include "main/Unk_main_finder_0056B920.h"
#include "main/Unk_main_0040F030.h"
#include "main/Unk_sub_main_004E6230_Arg0.h"
#include "main/Unk_sub_main_0040DE34.h"

extern "C" Unk_sub_main_004E6230_Arg0 *sub_main_004E5FE0(Unk_Entry_0056B920 *entry);
extern "C" s32 sub_main_004E6230(Unk_sub_main_004E6230_Arg0 *arg0);
extern "C" void sub_main_00412D6C(Unk_Request_00412D6C *request, s32 kind, void *owner, s32 a3, const s32 *ids, s32 count);
extern "C" void sub_main_00412E54(Unk_Request_00412D6C *request, s32 kind, void *owner, const Unk_Table_0056B920 *table, s32 a4);
extern "C" s64 sub_main_00411FE0(void *owner, Unk_Request_00412D6C *request, u8 *done);
extern "C" void sub_main_0040F030(Unk_main_0040F030 *p);
extern "C" s32 sub_main_00417904(Unk_main_0040F030 *p, s32 a1);
extern "C" void sub_main_004174E0(Unk_main_0040F030 *p, Unk_Key_004174E0 *key);
extern "C" s32 sub_main_004177F4(Unk_main_0040F030 *p, Unk_Key_004174E0 *key, s32 a2);
extern "C" void sub_main_004177CC(Unk_main_0040F030 *p, s32 a1);
extern "C" void sub_main_00412B28(void *owner, Unk_main_0040F030 *p, s32 a2);
extern "C" void sub_main_00410E9C(Unk_sub_main_004E6230_Arg0 *p);
extern "C" s32 sub_main_004E6AF0(const Unk_Table_0056B920 *table);
extern "C" void sub_main_00415F28(void *owner, const Unk_Table_0056B920 *table, s32 a2);
extern "C" void sub_main_00410FC4(const Unk_Table_0056B920 *table);

extern "C" s32 sub_main_0040DE34(void * owner, Unk_Entry_0056B920 * entry, bool * outTable, bool * outEntry) {
    const Unk_Table_0056B920 *table = sub_main_004E600C(entry);
    Unk_sub_main_004E6230_Arg0 *info = sub_main_004E5FE0(entry);
    bool *outTable_c = outTable;
    bool doneTable = false;
    s32 kind = 0x2c;
    bool doneEntry = false;
    Unk_Key_004174E0 key;
    if (info->m_c & 1) {
        u8 finished;
        s32 id = sub_main_004E6230(info);
        s64 result;
        {
            Unk_Request_00412D6C request;
            s32 a_11 = kind;
            sub_main_00412D6C(&request, a_11, owner, 1, &id, 1);
            result = sub_main_00411FE0(owner, &request, &finished);
        }
        if (finished && result == 0) {
            Unk_main_0040F030 list;
            sub_main_0040F030(&list);
            sub_main_00417904(&list, 1);
            key.m_0 = sub_main_004E6230(info);
            sub_main_004174E0(&list, &key);
            key.m_0 = sub_main_004E6230(info);
            sub_main_004177F4(&list, &key, 1);
            sub_main_004177CC(&list, 1);
            sub_main_00412B28(owner, &list, 1);
            sub_main_00410E9C(info);
            doneEntry = true;
        }
    }
    if (sub_main_004E6AF0(table)) {
        u8 finished;
        Unk_Request_00412D6C request;
        void * arg1_2 = owner;
        {
            const Unk_Table_0056B920 * arg1_3 = table;
            sub_main_00412E54(&request, kind, arg1_2, arg1_3, 0);
        }
        s64 result = sub_main_00411FE0(owner, &request, &finished);
        if (finished && result == 0) {
            sub_main_00415F28(owner, table, 1);
            sub_main_00410FC4(table);
            doneTable = true;
        }
    }
    if (outTable_c) {
        *outTable_c = doneTable;
    }
    if (outEntry) {
        *outEntry = doneEntry;
    }
    return doneTable | doneEntry;
}
