//! 0x001F5CCC sub_main_001F5CCC
#include "main/Unk_main_FsArchive.h"
extern "C" s32 sub_main_001F5CCC(const u16 *path) {
    Unk_main_FsArchive *archive = sub_main_00143DC8(path);
    if (archive == 0) {
        return 0xC8804465;
    }
    return archive->vf2(Unk_main_FsPath(path));
}
