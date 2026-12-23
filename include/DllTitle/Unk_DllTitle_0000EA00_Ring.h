#ifndef DLLTITLE_UNK_DLLTITLE_0000EA00_RING_H
#define DLLTITLE_UNK_DLLTITLE_0000EA00_RING_H
#include "types.h"
// The classes, their fields and their names are guesses: only the offsets and slots are the game's.
class Unk_DllTitle_0000EA00_Allocator {
public:
    virtual void* vf0(u32 size);
    virtual void vf1(void* ptr);
    virtual void vf2(const char* message, u32 size);
};
// a byte ring buffer
struct Unk_DllTitle_0000EA00_Ring {
    Unk_DllTitle_0000EA00_Allocator* m_allocator0;
    u8* m_data4;
    u32 m_capacity8;
    u32 m_countC;
    u32 m_start10;
};
#endif
