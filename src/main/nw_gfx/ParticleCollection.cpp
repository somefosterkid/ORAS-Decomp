#include "types.h"
#include "Unk_main_vtable_005DB940.h"

//! 0x00302C64 _ZN24Unk_main_vtable_005DB940D1Ev
//! 0x00302BC0 _ZN24Unk_main_vtable_005DB940D0Ev
Unk_main_vtable_005DB940::~Unk_main_vtable_005DB940() {
    if (m_memory != 0) {
        m_allocator->Free(m_memory);
    }
    for (s32 i = 0; i < STREAM_COUNT; i++) {
        if (m_streams[i].m_data != 0) {
            m_streams[i].m_data = 0;
        }
        m_buffers[i].m_front = 0;
        m_buffers[i].m_back = 0;
    }
}
