//! 0x0056C1CC sub_main_0056C1CC
#include "main/Unk_main_ChunkFind.h"
extern "C" u32 sub_main_0056C1CC(Unk_main_ChunkFile_0056C10C *self, u32 *outPos, Unk_main_FileInfo_0056C1CC *outInfo,
                                 const Unk_HashBuf *key, u32 hash, const u16 *name, u32 bytes)
{
    Unk_main_FileInfo_0056C1CC * outInfo_in = outInfo;
    Unk_main_ChunkFile_0056C10C * self_in = self;
    return Unk_main_FindEntry<Unk_main_FileHeader_0056C1CC>(self_in, outPos, outInfo_in, key, hash, name, bytes);
}
