//! 0x0056BFA0 sub_main_0056BFA0
#include "types.h"
#include "Unk_HashBuf.h"
#include "Unk_Rec12_0056C10C.h"
#include "main/Unk_main_ChunkFind.h"

// Hash lookup of a named entry in the chunk directory tables. The bucket index is
// computed by sub_0015EC24 (hash, bucket count) in the game; the template uses % here.
extern "C" u32 sub_main_0056BFA0(Unk_main_ChunkFile_0056C10C *self, u32 *outPos, Unk_Rec12_0056C10C *outInfo,
                                 const Unk_HashBuf *key, u32 hash, const u16 *name, u32 bytes)
{
    Unk_Rec12_0056C10C * outInfo_in = outInfo;
    Unk_main_ChunkFile_0056C10C * self_in = self;
    const Unk_HashBuf * key_in = key;
    u32 result = Unk_main_FindEntry<Unk_main_ChunkHeader_0056C10C>(self_in, outPos, outInfo_in, key_in, hash, name, bytes);
    return result;
}
