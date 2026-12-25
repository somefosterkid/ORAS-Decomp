//@flags: O2
//! DllTitle:0x00010738 sub_DllTitle_00010738
#include "types.h"
#include "DllTitle/MoLiveStream.h"

extern "C" void sub_DllTitle_00010738(MoLive::StreamPtrBuffer *buffer, u32 from, u32 to)
{
    MoLive::StreamPtr *p = buffer->m_data + from;
    MoLive::StreamPtr *end = buffer->m_data + to;
    while (p < end) {
        (p++)->~LinkedPtr();
    }
}
