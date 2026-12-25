#ifndef UNK_ARC_003206CC_H
#define UNK_ARC_003206CC_H
#include "types.h"
// records of the archive API used by sub_main_00323128; names are ours
struct Unk_ArcHandle_00321D40;
struct Unk_ArcDir_003206CC {
    u32 m_0[4];
    bool Close();
};
struct Unk_ArcDirEntry_00320724 {
    Unk_ArcHandle_00321D40 *m_handle;
    s32 m_entryNum;
    const u16 *m_name;
    u8 m_isDir;
};
struct Unk_ArcFileInfo_003207C4 {
    Unk_ArcHandle_00321D40 *m_handle;
    u32 m_offset;
    u32 m_length;
    u32 GetLength() const;
    bool Close();
};
#endif
