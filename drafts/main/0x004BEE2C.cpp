//@flags: fpreg
//! 0x004BEE2C sub_main_004BEE2C
#include "types.h"
#include "main/Unk_004BEE2C.h"

extern "C" int sub_main_0016AF04(Unk_004BEE2C_Archive *self, u32 fileId, Unk_004BEE2C_FileInfo *info);
extern "C" u32 sub_main_00152C50(Unk_004BEE2C_Reader120 *reader);
extern "C" u32 sub_main_004C0498(Unk_004BEE2C_Archive *self);
extern "C" int sub_main_004BEB58(Unk_004BEE2C_Archive *self, u32 itemId, Unk_004BEE2C_GroupInfo *info);
extern "C" void sub_main_0014A5A0(Unk_004BEE2C_GroupReader *reader, const void *file);
extern "C" int sub_main_00152BFC(Unk_004BEE2C_GroupReader *reader, Unk_004BEE2C_GroupItem *item, u32 index);

static __forceinline const u8 *GetAddress(Unk_004BEE2C_Archive *self, const Unk_004BEE2C_FileInfo &info)
{
    const u8 *data = self->m_11c;
    return data + (sub_main_00152C50(&self->m_120) + info.m_4);
}

extern "C" const void *sub_main_004BEE2C(Unk_004BEE2C_Archive *self, u32 fileId)
{
    Unk_004BEE2C_FileInfo info;
    Unk_004BEE2C_Archive * self_c = self;
    if (sub_main_0016AF04(self_c, fileId, &info)) {
        return GetAddress(self_c, info);
    }
    u32 count = sub_main_004C0498(self_c);
    for (u32 i = 0; i < count; i++) {
        Unk_004BEE2C_GroupInfo group;
        if (sub_main_004BEB58(self_c, i | 0x6000000, &group)) {
            Unk_004BEE2C_FileInfo groupFile;
            if (sub_main_0016AF04(self_c, group.m_0, &groupFile)) {
                Unk_004BEE2C_GroupReader reader;
                sub_main_0014A5A0(&reader, GetAddress(self_c, groupFile));
                u32 num = *reader.m_0;
                for (u32 j = 0; j < num; j++) {
                    Unk_004BEE2C_GroupItem item;
                    if (sub_main_00152BFC(&reader, &item, j) && item.m_0 == fileId && item.m_4 != 0) {
                        return item.m_4;
                    }
                }
            }
        }
    }
    return 0;
}
