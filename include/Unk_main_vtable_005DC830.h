// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DC830_H
#define INCLUDE_UNK_MAIN_VTABLE_005DC830_H

#include "types.h"

class Unk_main_vtable_005DC668;

// module code.bin; vtable of 4 slots
// RTTI: ...::MmlParser
class Unk_main_vtable_005DC830 {
public:
    virtual ~Unk_main_vtable_005DC830();  // slots 0,1
    // slot 2: runs one sequence command (track, command, its two arguments)
    virtual void vf2(Unk_main_vtable_005DC668 *track, u32 command, s32 arg1, s32 arg2);
    // slot 3: starts a note (track, key, velocity, length or -1, tie)
    virtual void vf3(Unk_main_vtable_005DC668 *track, s32 key, s32 velocity, s32 length, s32 tie);

    // the next byte of the sequence data
    static __forceinline u8 readByte(const u8 **ptr) {
        const u8 *current = *ptr;
        *ptr = current + 1;
        return *current;
    }
    // the next three bytes, the highest first
    static __forceinline u32 read24(const u8 **ptr) {
        u32 value = readByte(ptr);
        value <<= 8;
        value |= readByte(ptr);
        value <<= 8;
        value |= readByte(ptr);
        return value;
    }
};

// 32-bit layout: at least 0x4 bytes (highest member seen); allocation sites disagree or are absent
#endif
