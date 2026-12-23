#ifndef UNK_ROMPATH_H
#define UNK_ROMPATH_H

#include "types.h"
#include "Unk_HashBuf.h"
#include "Unk_Rec12_0056C10C.h"

// Path lookup in the RomFS hash tables (0x0056C3D0 and its helpers). Names guessed.

// One path component: a counted run of 16-bit units, not terminated.
struct Unk_PathName {
    s32 m_len;
    const u16 *m_data;
};

// The key of a directory or file entry: its parent's position and its name.
struct Unk_PathKey {
    u32 m_parent;
    Unk_PathName m_name;
};

// Walks the components of a path (cleared by 0x00201590, set up by 0x0020146C).
struct Unk_PathIterator {
    const u16 *m_begin;
    const u16 *m_end;
    const u16 *m_next;
    s8 m_done;
};

extern "C" {
void sub_00201590(Unk_PathIterator *iterator);
u32 sub_0020146C(Unk_PathIterator *iterator, const u16 *path);
u32 sub_002014D8(Unk_PathIterator *iterator, Unk_PathName *name);
u32 sub_002015A8(Unk_PathName *out, const Unk_PathName *name, const u16 *path);
u32 sub_004AA034(Unk_PathIterator *iterator, Unk_PathName *name);
s32 sub_004AA064(Unk_PathIterator *iterator);
u32 sub_004AA0B8(Unk_PathIterator *iterator, Unk_PathName *name);
u32 sub_0056C10C(Unk_HashHost *host, s32 *kind, Unk_Rec12_0056C10C *info, void *data, u32 *size, u32 offset);
u32 sub_0056C344(Unk_HashHost *host, u32 *pos, Unk_PathKey *outKey, Unk_Rec12_0056C10C *info, u32 offset,
                 Unk_PathName name, const u16 *path);
u32 sub_0056C790(Unk_HashHost *host, u32 *pos, Unk_Rec12_0056C10C *info, Unk_PathKey *key);
}

#endif
