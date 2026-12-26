//! DllTitle:0x0000F03C _ZN6MoLive12MapStreamPtrD1Ev
#include "types.h"
#include "DllTitle/MoLiveStream.h"

namespace MoLive {

// The last pointer to leave the ring destroys the stream.
MapStreamPtr::~MapStreamPtr()
{
    if (m_prev == 0 || m_prev == this) {
        if (m_ptr != 0) {
            m_ptr->~Stream();
            m_alloc->Free(m_ptr);
        }
    } else {
        m_prev->m_next = m_next;
        m_next->m_prev = m_prev;
        m_prev = 0;
        m_next = 0;
    }
    m_ptr = 0;
}

}  // namespace MoLive
