//! 0x001F5C50 sub_main_001F5C50
#include "main/Unk_main_FsArchive.h"
extern "C" s32 sub_main_001F5C50(const u16 *path, s64 size) {
    Unk_main_FsArchive *archive = sub_main_00143DC8(path);
    if (archive == 0) {
        return 0xC8804465;
    }
    return archive->vf6(Unk_main_FsPath(path), size);
}
