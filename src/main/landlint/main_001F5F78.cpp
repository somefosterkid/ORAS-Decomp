//! 0x001F5F78 sub_main_001F5F78
#include "main/Unk_main_FsArchive.h"
extern "C" s32 sub_main_001F5F78(const u16 *path) {
    Unk_main_FsArchive *archive = sub_main_00143DC8(path);
    if (archive == 0) {
        return 0xC8804465;
    }
    return archive->vf4(Unk_main_FsPath(path));
}
