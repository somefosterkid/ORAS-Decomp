//! 0x0040E550 sub_main_0040E550
#include "types.h"
#include "InlineCopy.h"
#include "Unk_PoolAlloc.h"
#include "Unk_main_vtable_005DF7B8.h"
#include "Unk_main_vtable_005DF6A8.h"
#include "Unk_main_vtable_005DF8B0.h"
#include "main/Unk_main_0040E550.h"

extern u8 data_0062F264;
extern "C" bool sub_main_0040A264(Unk_main_vtable_005DF6A8 *decoder);
extern "C" bool sub_main_00417EE8(Unk_main_vtable_005DF8B0 *decoder);
extern "C" void sub_main_004149FC(const Unk_Table_0056B920 *self, Unk_main_vtable_005DF6A8_Base *decoder);
extern "C" s32 sub_main_004111BC(Unk_main_vtable_005DF7B8 *file);
extern "C" void sub_main_00412E54(u16 *path, s32 length, u8 archive, const Unk_Table_0056B920 *record, s8 flag);
extern "C" s32 sub_main_004E69E4(const Unk_Table_0056B920 *record);
extern "C" u32 sub_main_004E6AF0(const Unk_Table_0056B920 *record);
extern "C" const Unk_Table_0056B920 *sub_main_004E600C(Unk_Entry_0056B920 *entry);
extern "C" Unk_Entry_0056B920 *sub_main_004E5FAC(Unk_main_0040E550_List *list, s32 index);
extern "C" Unk_Obj_0040EED4 *sub_main_004E5FE0(Unk_Entry_0056B920 *entry);

//! 0x0040E550 sub_main_0040E550
extern "C" void sub_main_0040E550(u8 archive, Unk_main_0040E550_List *list) {
    for (s32 i = 0; list->Count() > i; ++i) {
        if (data_0062F264 != 0) {
            return;
        }
        Unk_Entry_0056B920 *entry = sub_main_004E5FAC(list, i);
        const Unk_Table_0056B920 *record = sub_main_004E600C(entry);
        Unk_Obj_0040EED4 *time = sub_main_004E5FE0(entry);
        if (sub_main_004E6AF0(record) != 0) {
            const s32 &pathLength = 0x2C;
            s32 kind = sub_main_004E69E4(record);
            u16 path[0x2C];
            sub_main_00412E54(path, pathLength, archive, record, 0);
            u8 fileMedia = archive;
            Unk_main_vtable_005DF7B8 file(static_cast<Unk_Releasable **>(sub_main_004107F0()), fileMedia, record, 0);
            if (sub_main_004111BC(&file) == 0) {
                if (kind == 1) {
                    Unk_main_vtable_005DF6A8 decoder(file.GetData(), file.GetSize());
                    if (sub_main_0040A264(&decoder)) {
                        sub_main_004149FC(record, &decoder);
                        if (time != 0) {
                            CopyBlockTo<u32, 2>(time->m_0, record->m_14);
                        }
                    }
                } else if (kind == 2) {
                    Unk_main_vtable_005DF8B0 decoder(file.GetData(), file.GetSize());
                    if (sub_main_00417EE8(&decoder)) {
                        sub_main_004149FC(record, &decoder);
                        if (time != 0) {
                            CopyBlockTo<u32, 2>(time->m_0, record->m_14);
                        }
                    }
                }
            }
        }
    }
}
