//! 0x001F5FE4 sub_main_001F5FE4
#include "types.h"
#include "main/Unk_main_FsArchive.h"
extern "C" s32 sub_main_001F5FE4(const u16 *from, const u16 *to) {
    Unk_main_FsArchive *archive = sub_main_00143DC8(from);
    Unk_main_FsArchive *other = sub_main_00143DC8(to);
    if (archive != 0 && other != 0) {
        if (archive != other) {
            return 0xE0C046F8;
        }
        return archive->vf8(Unk_main_FsPath(from), Unk_main_FsPath(to));
    }
    return 0xC8804465;
}
