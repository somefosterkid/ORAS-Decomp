//! DllTitle:0x0001BCD0 sub_DllTitle_0001BCD0
#include "types.h"
#include "DllTitle/MoLiveStream.h"

// MoLive::StreamAudio::Write
extern "C" int sub_DllTitle_0001BCD0(const MoLive::StreamAudio *self, u8 *to)
{
    int n = sub_DllTitle_0000E65C(self, to);
    u8 *p = &to[n++];
    *p = self->m_index;
    {  // needed for the match
        int at = n++;
        to[at] = self->m_codec;
    }
    MoLive::WriteBe32(to + n, ((self->m_rate - 1) << 8) | (self->m_channels - 1));
    n += 4;
    return n;
}
