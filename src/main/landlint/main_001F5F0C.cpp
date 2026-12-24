//! 0x001F5F0C sub_main_001F5F0C
#include "main/Unk_main_FsArchive.h"
extern "C" s32 sub_main_001F5F0C(const u16 *path) {
    Unk_main_FsArchive *archive = sub_main_00143DC8(path);
    if (archive == 0) {
        return 0xC8804465;
    }
    return archive->vf7(Unk_main_FsPath(path));
}
