#ifndef DLLTITLE_MOLIVEREADER_H
#define DLLTITLE_MOLIVEREADER_H

#include "types.h"

namespace MoLive {

// MoLive::Reader is an RTTI name (base of MoLiveReaderCtr, vtable DllTitle:0001F078); the names of its methods are
// guesses from what the demuxer (DllTitle:0x00019170) does with them.
class Reader {
public:
    virtual u32 GetPacketSize() = 0;
    virtual int vf1() = 0;
    virtual int SetPacketSize(u32 size) = 0;  // 0: could not change it
    virtual int vf3() = 0;
    virtual void vf4() = 0;
    virtual int Peek(const u8 **data, u32 *size) = 0;  // 0: nothing there at the moment
    virtual int Skip(u32 size) = 0;                    // 0: the reader failed
    virtual int vf7() = 0;
    virtual int vf8() = 0;
    virtual s64 GetPosition() = 0;
    virtual int IsAtEnd() = 0;
    virtual ~Reader();
};

}  // namespace MoLive

#endif
