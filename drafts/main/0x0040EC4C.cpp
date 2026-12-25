//@flags: fpreg
//! 0x0040EC4C sub_main_0040EC4C
#include "types.h"
#include "InlineCopy.h"
#include "Unk_main_vtable_005DF7B8.h"
#include "main/Unk_main_0040E550.h"
#include "main/upstream/sub_00415A94.h"

extern "C" Unk_Table_0056B920 *sub_main_004E600C(Unk_Entry_0056B920 *entry);
extern "C" Unk_Obj_0040EED4 *sub_main_004E5FE0(Unk_Entry_0056B920 *entry);
extern "C" s32 sub_main_004E6230(const Unk_Obj_0040EED4 *info);
extern "C" void sub_main_0040F030(Unk_Table_0056B920 *record);
extern "C" void sub_main_00410F3C(Unk_Param415A94 *param);
extern "C" void sub_main_00415A94(Unk_Table_0056B920 *record, const Unk_Param415A94 *param);
extern "C" void sub_main_004177CC(Unk_Table_0056B920 *record, u32 value);
extern "C" void sub_main_00417904(Unk_Table_0056B920 *record, u32 value);
extern "C" void sub_main_004174E0(Unk_Table_0056B920 *record, const s32 *key);
extern "C" void sub_main_004177F4(Unk_Table_0056B920 *record, const s32 *key, s32 thumbnail);
extern "C" void sub_main_00417720(Unk_Work_0040EED4 *copy, const Unk_Table_0056B920 *record, s32 thumbnail);
extern "C" s32 sub_main_004111BC(Unk_main_vtable_005DF7B8 *file);
extern "C" u32 sub_main_004E5240(const Unk_main_vtable_005DF66C *file);
extern "C" void sub_main_0040F510(Unk_sub_main_0040F510_Arg0 *msg);

static inline void CopyTime(u32 *to, const u32 *from) {
    to[0] = from[0];
    to[1] = from[1];
}

extern "C" void sub_main_0040EC4C(u8 archive, Unk_Entry_0056B920 *entry) {
    Unk_Table_0056B920 *record = sub_main_004E600C(entry);
    Unk_Obj_0040EED4 *info = sub_main_004E5FE0(entry);
    sub_main_0040F030(record);
    {
    Unk_Param415A94 param;
    sub_main_00410F3C(&param);
    sub_main_00415A94(record, &param);
    sub_main_004177CC(record, 1);
    sub_main_00417904(record, 1);
    {
        s32 key = sub_main_004E6230(info);
        sub_main_004174E0(record, &key);
    }
    {
        s32 key = sub_main_004E6230(info);
        sub_main_004177F4(record, &key, 0);
    }
    }
    CopyTime(record->m_14, info->m_0);
    CopyTime(record->m_1c, info->m_0);
    {
    Unk_Work_0040EED4 copy;
    sub_main_00417720(&copy, record, 1);
    Unk_main_vtable_005DF7B8 file(static_cast<Unk_Releasable **>(sub_main_004107F0()), archive, reinterpret_cast<const Unk_Table_0056B920 *>(&copy), 1);
    if (sub_main_004111BC(&file) == 0) {
        Unk_Msg_0040EED4 msg(static_cast<Unk_Releasable **>(sub_main_004107F0()), archive, record, 0, file.GetData(), file.GetSize());
        sub_main_0040F510(&msg);
        record->m_40 = sub_main_004E5240(&file);
    }
    }
}
