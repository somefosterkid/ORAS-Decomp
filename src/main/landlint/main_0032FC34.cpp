//! 0x0032FC34 sub_main_0032FC34
#include "types.h"
#include "Unk_main_vtable_005DC424.h"

extern "C" void sub_main_0032FC34(Unk_main_vtable_005DC424 *stream, s32 offset, s32 origin) {
    s32 position;
    s32 start;
    s32 limit;
    switch (origin) {
    default:
        return;
    case 0:
        start = stream->m_offset;
        position = offset + start;
        break;
    case 1:
        start = stream->m_region.m_position;
        position = offset + start;
        break;
    case 2:
        position = (stream->m_offset + stream->m_length) - offset;
        break;
    }
    limit = stream->m_offset;
    if ((limit > position) || (limit += stream->m_length, (limit < position))) {
        position = limit;
    }
    sub_00126BF4(&stream->m_region, position, 0);
}
