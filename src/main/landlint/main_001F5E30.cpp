//! 0x001F5E30 sub_main_001F5E30
#include "types.h"
#include "main/Unk_main_FsArchive.h"
#include "main/Unk_main_Directory_00411E1C.h"

extern "C" s32 sub_main_001F5E30(void **handle, const u16 *path) {
    Unk_main_FsArchive *archive = sub_main_00143DC8(path);
    if (archive == 0) {
        return 0xC8804465;
    }
    void *opened;
    s32 result = archive->vf1(&opened, Unk_main_FsPath(path));
    if (static_cast<s32>(result & 0x80000000) >= 0) {
        *handle = opened;
    }
    return result;
}
