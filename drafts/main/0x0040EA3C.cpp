//! 0x0040EA3C sub_main_0040EA3C
#include "types.h"
#include "Unk_main_vtable_005DF7B8.h"
#include "main/Unk_main_0040E550.h"
#include "main/upstream/sub_00415A94.h"

extern "C" Unk_Entry_0056B920 *sub_main_004E5FAC(Unk_main_0040E550_List *list, s32 index);
extern "C" Unk_Table_0056B920 *sub_main_004E600C(Unk_Entry_0056B920 *entry);
extern "C" Unk_Obj_0040EED4 *sub_main_004E5FE0(Unk_Entry_0056B920 *entry);
extern "C" u32 sub_main_004E6AF0(const Unk_Table_0056B920 *record);
extern "C" s32 sub_main_004E6230(const Unk_Obj_0040EED4 *info);
extern "C" bool sub_main_004E6D38(const s32 *a, const s32 *b);
extern "C" void sub_main_00410FC4(Unk_Table_0056B920 *record);
extern "C" void sub_main_00410F3C(Unk_Param415A94 *param);
extern "C" void sub_main_00415A94(Unk_Table_0056B920 *record, const Unk_Param415A94 *param);
extern "C" void sub_main_004177CC(Unk_Table_0056B920 *record, u32 value);
extern "C" void sub_main_00417904(Unk_Table_0056B920 *record, u32 value);
extern "C" void sub_main_004174E0(Unk_Table_0056B920 *record, const s32 *key);
extern "C" void sub_main_004177F4(Unk_Table_0056B920 *record, const s32 *key, s32 thumbnail);
extern "C" void sub_main_00412E54(u16 *path, s32 length, u8 archive, const Unk_Table_0056B920 *record, s8 flag);
extern "C" void sub_main_00412D6C(u16 *path, s32 length, u8 archive, s32 kind, const s32 *key, s32 flag);
extern "C" u32 sub_main_00411FE0(u8 archive, const u16 *path, s32 flag);
extern "C" s32 sub_main_00411D40(u8 archive, const u16 *path);
extern "C" s32 sub_main_00414D2C(Unk_Table_0056B920 *self, u8 archive, const Unk_Table_0056B920 *path, u8 flag);

static __forceinline bool HasPicture(const Unk_Obj_0040EED4 *const &info) {
    u32 flags = info->m_C;
    return (flags & 1) != 0;
}

static __forceinline void MakePath(u16 *path, const s32 &length, u8 media, const Unk_Table_0056B920 *record, s8 flag) {
    sub_main_00412E54(path, length, media, record, flag);
}

static __forceinline void MakeKeyPath(u16 *path, const s32 &length, u8 media, s32 kind, const s32 *key, s32 flag) {
    sub_main_00412D6C(path, length, media, kind, key, flag);
}

static __forceinline void FindFree(Unk_main_0040E550_List *const &list, s32 &free) {
    for (s32 i = 0; list->Count() > i; i++) {
        if (sub_main_004E6AF0(sub_main_004E600C(sub_main_004E5FAC(list, i))) == 0) {
            free = i;
            return;
        }
    }
}

static __forceinline bool IsEmpty(Unk_main_0040E550_List *const &list, s32 i) {
    return sub_main_004E6AF0(sub_main_004E600C(sub_main_004E5FAC(list, i))) == 0;
}

static __forceinline s32 FirstEmpty(Unk_main_0040E550_List *const &list) {
    for (s32 i = 0; list->Count() > i; i++) {
        if (IsEmpty(list, i)) {
            return i;
        }
    }
    return -1;
}

static __forceinline s32 FindFreeValue(Unk_main_0040E550_List *const &list, s32 free) {
    for (s32 i = 0; list->Count() > i; i++) {
        if (sub_main_004E6AF0(sub_main_004E600C(sub_main_004E5FAC(list, i))) == 0) {
            free = i;
            break;
        }
    }
    return free;
}

static __forceinline void FindKey(Unk_main_0040E550_List *const &list, const s32 *key, s32 &index, s32 &free) {
    for (s32 i = 0; list->Count() > i; i++) {
            Unk_Entry_0056B920 *entry = sub_main_004E5FAC(list, i);
            Unk_Table_0056B920 *record = sub_main_004E600C(entry);
            Unk_Obj_0040EED4 *info = sub_main_004E5FE0(entry);
        if (free < 0 && sub_main_004E6AF0(record) == 0 && !HasPicture(info)) {
            free = i;
        }
        if (HasPicture(info)) {
            s32 entryKey = sub_main_004E6230(info);
            if (sub_main_004E6D38(&entryKey, key)) {
                index = i;
                return;
            }
        }
    }
}

static __forceinline s32 Choose(s32 index, s32 free) {
    if (index >= 0) {
        return index;
    }
    if (free >= 0) {
        return free;
    }
    return -1;
}

static __forceinline bool Pick(s32 &target, s32 index, s32 free) {
    if (index >= 0) {
        target = index;
    } else if (free >= 0) {
        target = free;
    } else {
        return false;
    }
    return true;
}

static __forceinline Unk_Entry_0056B920 * Piece1(Unk_main_0040E550_List *list, s32 i) { return sub_main_004E5FAC(list, i); }
extern "C" void sub_main_0040EA3C(u8 archive, Unk_main_0040E550_List *list, const s32 *key, u32 value) {
    s32 arg1_1;
    Unk_main_0040E550_List *list_c = list;
    s32 i;
    Unk_Table_0056B920 *record;
    u8 *param[2];
    s32 path;
    s32 length = 0x2C;
    s32 free = -1;
    s32 index = -1;
    if (list_c->m_34 != 0) {
        for (i = 0; list_c->Count() > i; i++) {
            arg1_1 = i;
            Unk_Entry_0056B920 *entry = Piece1(list_c, arg1_1);
            record = sub_main_004E600C(entry);
            Unk_Obj_0040EED4 *info = sub_main_004E5FE0(entry);
            if (free < 0 && sub_main_004E6AF0(record) == 0 && !HasPicture(info)) {
                free = i;
            }
            if (HasPicture(info)) {
                s32 entryKey = sub_main_004E6230(info);
                if (sub_main_004E6D38(&entryKey, key)) {
                    index = i;
                    break;
                }
            }
        }
    } else {
        FindFree(list_c, free);
    }
    if (index >= 0) {
        record = sub_main_004E600C(sub_main_004E5FAC(list_c, index));
        sub_main_00410FC4(record);
        {
            Unk_Param415A94 param;
            sub_main_00410F3C(&param);
            sub_main_00415A94(record, &param);
        }
        sub_main_004177CC(record, 1);
        sub_main_00417904(record, value);
        sub_main_004174E0(record, key);
        sub_main_004177F4(record, key, 0);
        {
            u16 path[0x2C];
            sub_main_00412E54(path, length, archive, record, 0);
            record->m_40 = sub_main_00411FE0(archive, path, 0);
        }
        sub_main_00414D2C(record, archive, record, 0);
    } else if (free >= 0) {
        {
            record = (sub_main_004E600C(sub_main_004E5FAC(list_c, free)));
        }
        sub_main_00410FC4(record);
        {
            Unk_Param415A94 param;
            sub_main_00410F3C(&param);
            sub_main_00415A94(record, &param);
        }
        sub_main_004177CC(record, 1);
        sub_main_00417904(record, value);
        sub_main_004174E0(record, key);
        sub_main_004177F4(record, key, 0);
        {
            u16 path[0x2C];
            sub_main_00412E54(path, length, archive, record, 0);
            record->m_40 = sub_main_00411FE0(archive, path, 0);
        }
        sub_main_00414D2C(record, archive, record, 0);
    } else if (archive == 0) {
        u16 path[0x2C];
        s32 count = length;
        sub_main_00412D6C(path, count, archive, 2, key, 0);
        sub_main_00411D40(archive, path);
    }
}
