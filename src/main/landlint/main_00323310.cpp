//! 0x00323310 sub_main_00323310
#include "types.h"
#include "main/Unk_Arc_003206CC.h"

extern "C" int sub_main_00102EC8(const u16 *a, const u16 *b);
extern "C" bool sub_main_003206CC(Unk_ArcHandle_00321D40 *arc, const u16 *path, Unk_ArcDir_003206CC *dir);
extern "C" bool sub_main_00320724(Unk_ArcDir_003206CC *dir, Unk_ArcDirEntry_00320724 *entry);
extern "C" bool sub_main_00320810(Unk_ArcHandle_00321D40 *arc, const u16 *path);
extern const u16 data_005B0F88[];
extern const u16 data_005B0F8C[];

extern "C" s32 sub_main_00323310(Unk_ArcHandle_00321D40 *arc, const u16 *name)
{
    s32 result = -1;
    Unk_ArcDir_003206CC dir;
    sub_main_003206CC(arc, data_005B0F88, &dir);
    Unk_ArcDirEntry_00320724 entry;
    while (sub_main_00320724(&dir, &entry)) {
        if (entry.m_isDir) {
            sub_main_00320810(arc, entry.m_name);
            result = sub_main_00323310(arc, name);
            sub_main_00320810(arc, data_005B0F8C);
            if (result != -1) {
                break;
            }
        } else if (sub_main_00102EC8(name, entry.m_name) == 0) {
            result = entry.m_entryNum;
            break;
        }
    }
    dir.Close();
    return result;
}
