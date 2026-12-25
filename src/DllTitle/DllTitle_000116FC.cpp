//@flags: fpregO2
//! DllTitle:0x000116FC sub_DllTitle_000116FC
#include "types.h"
#include "DllTitle/MoLiveStream.h"

extern "C" void sub_DllTitle_000116FC(MoLive::Buffer<MoLive::PacketPtr> *buffer, u32 from, u32 to)
{
    MoLive::PacketPtr *p = buffer->m_data + from;
    MoLive::PacketPtr *end = buffer->m_data + to;
    while (p < end) {
        (p++)->~LinkedPtr();
    }
}
