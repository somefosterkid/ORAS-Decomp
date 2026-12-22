#ifndef INCLUDE_UNK_MAIN_VTABLE_005DB940_H
#define INCLUDE_UNK_MAIN_VTABLE_005DB940_H

#include "types.h"
#include "nw_ut_MoveArray_g6t697.h"

// nw::gfx::ParticleCollection (RTTI; base nw::gfx::GfxObject at +0x0). Layout from the destructors and from the factory
// that ends at 0x00301D14 (Rev 2), names are ours. unk_ pads are bytes neither of them touches.
class Unk_main_vtable_005DB940 {
public:
    enum { STREAM_COUNT = 16 };

    // one bound stream: only the first word is known, it is cleared when the collection dies
    struct Stream {
        void *m_data;  // +0x0
        u32 unk_4[2];  // +0x4
    };
    // the front and the back buffer of one stream
    struct BufferPair {
        void *m_front;  // +0x0
        void *m_back;   // +0x4
    };

    // The object lies in memory of its allocator and is given back there, so the class's own delete does nothing.
    static void operator delete(void *) {}
    virtual ~Unk_main_vtable_005DB940();  // slots 0,1
    virtual void vf2();  // slot 2

    u32 unk_4[3];  // +0x4
    Stream m_streams[STREAM_COUNT];  // +0x10
    u8 unk_d0;  // +0xd0
    bool m_isSet[STREAM_COUNT];  // +0xd1
    BufferPair m_buffers[STREAM_COUNT];  // +0xe4
    u32 m_strides[STREAM_COUNT];  // +0x164
    u32 unk_1a4[3];  // +0x1a4
    void *m_resource;  // +0x1b0
    nw::os::IAllocator *m_allocator;  // +0x1b4
    void *m_memory;  // +0x1b8: the memory of all buffers, given back by the destructor
};

#endif
