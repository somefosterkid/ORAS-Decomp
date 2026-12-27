//@flags: fpreg
//! DllTitle:0x0001B618 _ZN26Unk_DllTitle_this_000108B8C1EPN6MoLive9AllocatorEPFvPKczE
#include "types.h"
#include "DllTitle/Unk_DllTitle_this_000108B8.h"

// the demuxer
Unk_DllTitle_this_000108B8::Unk_DllTitle_this_000108B8(MoLive::Allocator *alloc, void (*message)(const char *format, ...))
    : m_total(0), m_perStep(0), m_streams(alloc, true, m_less, sub_DllTitle_0000E8EC), m_143C(alloc),
      m_chunks(alloc, sub_DllTitle_0001D5E8), m_1474(alloc), m_reader(0), m_147C(0), m_1480(0x40), m_1484(0x10000),
      m_message(message), m_148D(true), m_148E(false), m_148F(false), m_1490(false), m_1491(false), m_1494(alloc)
{
    MoLive::Allocator *a = alloc;
}
