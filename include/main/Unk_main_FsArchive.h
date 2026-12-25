#ifndef INCLUDE_MAIN_UNK_MAIN_FSARCHIVE_H
#define INCLUDE_MAIN_UNK_MAIN_FSARCHIVE_H
#include "types.h"
#include "proto/sub_001003E8.h"
// Binary FS path made from "name:/path" (names are guesses): the text behind the colon, size in bytes.
struct Unk_main_FsPath {
    s32 m_type;
    const u16 *m_data;
    u32 m_size;
    void SetData(const u16 *path) {
        m_type = 4;
        m_data = path;
        m_size = (sub_001003E8(reinterpret_cast<const char *>(path)) + 1) * 2;
    }
    Unk_main_FsPath(const u16 *path) {
        while (*path++ != ':') {}
        SetData(path);
    }
};
// The archive that a path's name stands for; only the slots the callers use are typed.
class Unk_main_FsArchive {
public:
    virtual void vf0();
    virtual s32 vf1(void **handle, const Unk_main_FsPath &path);
    virtual s32 vf2(const Unk_main_FsPath &path);
    virtual s32 vf3(const Unk_main_FsPath &from, const Unk_main_FsPath &to);
    virtual s32 vf4(const Unk_main_FsPath &path);
    virtual void vf5();
    virtual s32 vf6(const Unk_main_FsPath &path, s64 size);
    virtual s32 vf7(const Unk_main_FsPath &path);
    virtual s32 vf8(const Unk_main_FsPath &from, const Unk_main_FsPath &to);
};
extern "C" Unk_main_FsArchive *sub_main_00143DC8(const u16 *path);
#endif
