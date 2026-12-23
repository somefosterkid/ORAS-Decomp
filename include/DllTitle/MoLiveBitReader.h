#ifndef DLLTITLE_MOLIVEBITREADER_H
#define DLLTITLE_MOLIVEBITREADER_H

#include "types.h"

namespace MoLive {

// the state sub_DllTitle_0000EB8C reads bit fields from; member names are guesses
struct BitReader {
    u32 m_cache0;
    u32 m_cache1;
    u32 m_bits;
    const u8 *m_ptr;
};

}  // namespace MoLive

#endif
