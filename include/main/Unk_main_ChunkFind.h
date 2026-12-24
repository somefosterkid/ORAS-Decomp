#ifndef UNK_MAIN_CHUNKFIND_H
#define UNK_MAIN_CHUNKFIND_H
#include "types.h"
#include "Unk_HashBuf.h"
#include "main/Unk_main_ChunkFile_0056C10C.h"

// The hash lookup of a named entry in the two chunk tables (0x0056BFA0 directories, 0x0056C1CC files).
extern "C" u32 sub_main_001F4EAC(void *file, u64 offset, void *data, u32 size);
extern "C" int sub_main_00102E08(const u16 *a, const u16 *b, u32 n);

// The five words the file table hands back.
struct Unk_main_FileInfo_0056C1CC {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
};

struct Unk_main_FileHeader_0056C1CC {
    s32 m_0;
    Unk_main_FileInfo_0056C1CC m_4;
    u32 m_10;
    u32 m_size;
};

inline bool Unk_main_ReadFailed(u32 result) { return (s32)(result & 0x80000000) < 0; }

template <class Header>
inline u32 Unk_main_ReadEntry(Unk_main_ChunkFile_0056C10C *self, Header *header, u16 *name, u32 *size, u32 offset)
{
    u64 at = self->Base() + offset;
    u32 result = sub_main_001F4EAC(self->m_file, at, header, sizeof(*header));
    if (Unk_main_ReadFailed(result))
        return result;
    *size = header->m_size;
    if (header->m_size != 0) {
        result = sub_main_001F4EAC(self->m_file, at + sizeof(*header), name, header->m_size);
        if (Unk_main_ReadFailed(result))
            return result;
    }
    return 0;
}

template <class Header>
inline bool Unk_main_EntryMatches(const Header *header, const Unk_HashBuf *key, const u16 *name, u32 bytes,
                                  const u16 *entryName, u32 size)
{
    return key->m_seed == header->m_0 && bytes == size && sub_main_00102E08(name, entryName, bytes / 2) == 0;
}

template <class Header>
inline u32 Unk_main_SearchEntry(Unk_main_ChunkFile_0056C10C *self, u32 *pos, Header *header,
                                u32 hash, const Unk_HashBuf *key, const u16 *name, u32 bytes)
{
    u32 index = hash % self->m_bucketCount;
    u32 first;
    u32 result = sub_main_001F4EAC(self->m_bucketFile, self->m_bucketBase + index * 4, &first, sizeof(first));
    if (Unk_main_ReadFailed(result))
        return result;
    u32 size = 0;
    for (u32 offset = first; offset != 0xFFFFFFFF; offset = header->m_10) {
        u16 entryName[128];
        result = Unk_main_ReadEntry(self, header, entryName, &size, offset);
        if (Unk_main_ReadFailed(result))
            return result;
        if (Unk_main_EntryMatches(header, key, name, bytes, entryName, size)) {
            *pos = offset;
            return 0;
        }
    }
    return 0xC880446F;
}

template <class Header, class Info>
inline u32 Unk_main_FindEntry(Unk_main_ChunkFile_0056C10C *self, u32 *outPos, Info *outInfo,
                              const Unk_HashBuf *key, u32 hash, const u16 *name, u32 bytes)
{
    u32 pos = 0;
    Header header;
    u32 result = Unk_main_SearchEntry(self, &pos, &header, hash, key, name, bytes);
    if (Unk_main_ReadFailed(result))
        return result;
    *outPos = pos;
    *outInfo = header.m_4;
    return 0;
}
#endif
