//@flags: fpregO2
//! DllTitle:0x0001BD9C sub_DllTitle_0001BD9C
#include "types.h"
#include "DllTitle/MoLiveStream.h"

// MoLive::StreamVideo::Write
extern "C" int sub_DllTitle_0001BD9C(const MoLive::StreamVideo *self, u8 *to)
{
    int n = sub_DllTitle_0000E65C(self, to);
    u8 *first = &to[n++];
    *first = self->m_index;
    int at = n++;
    to[at] = self->m_codec;
    u8 *p = to + n;
    MoLive::WriteBe16(p, self->m_1A);
    MoLive::WriteBe16(p + 2, self->m_1C);
    MoLive::WriteBe16(p + 4, self->m_1E);
    MoLive::WriteBe16(p + 6, self->m_20);
    p[8] = self->m_22;
    p[9] = self->m_23;
    n += 10;
    return n;
}
