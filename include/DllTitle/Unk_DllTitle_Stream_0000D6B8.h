#ifndef DLLTITLE_UNK_DLLTITLE_STREAM_0000D6B8_H
#define DLLTITLE_UNK_DLLTITLE_STREAM_0000D6B8_H
#include "types.h"
// Names are guesses: only the offsets and vtable slots are the game's.
class Unk_DllTitle_Allocator_0000D6B8 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u32 size, s32 align);
    virtual void vf3(void* block);
};
struct Unk_DllTitle_Stream_0000D6B8 {
    u64 m_readPos0;
    u64 m_loadedPos8;
    u64 m_end10;
    u64 m_pos18;
    u8* m_ring20;
    u8* m_wrap24;
    u32 m_wrapSize28;
    u32 m_chunkSize2C;
    u8 unk_30[0xC];
    Unk_DllTitle_Allocator_0000D6B8* m_allocator3C;
    u8 unk_40[0xC];
    u32 m_handle4C;
};
struct Unk_DllTitle_DivMod64_0000D6B8 {
    u64 m_quot;
    u64 m_rem;
};
#endif
