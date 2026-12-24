// nw::gfx::ParticleContext as code.bin 0x002FA0B8 builds it (vtable 0x005DB798): a gfx object holding four
// allocator-first move arrays. Member and description names are ours.
#ifndef NW_GFX_PARTICLECONTEXT_002FA0B8_H
#define NW_GFX_PARTICLECONTEXT_002FA0B8_H
#include "types.h"
#include "nw_ut_AllocMoveArray_g6t881.h"

// the 12-byte element of the first and last array (contents unknown)
struct Unk_ParticleContextEntry {
    u32 m_0;
    u32 m_4;
    u32 m_8;
};

// these two arrays share the out-of-line destructor code.bin 0x00540BC8 (config symbols.d names it)
extern "C" void sub_main_00540BC8(nw::ut::AllocMoveArray<Unk_ParticleContextEntry> *array);
namespace nw { namespace ut {
template <> AllocMoveArray<Unk_ParticleContextEntry>::~AllocMoveArray();
} }

namespace nw { namespace gfx {

// the game keeps no null test behind the placement new, so Create uses the plain (throwing) form
class ParticleContext {
public:
    // what Create reads of its builder
    struct Description {
        Description() : m_HasArrays(true), m_SetCount(1000), m_EmitterCount(1000), m_HasSecond(false) {}
        u8 m_HasArrays;     // +0x00
        s32 m_SetCount;     // +0x04
        s32 m_EmitterCount; // +0x08
        u8 m_HasSecond;     // +0x0c
    };
    typedef ut::AllocMoveArray<Unk_ParticleContextEntry> EntryArray;

    ParticleContext(os::IAllocator *allocator, EntryArray a, ut::AllocMoveArray<u16> b, ut::AllocMoveArray<u32> c,
                    EntryArray d)
        : m_Allocator(allocator), m_A(a), m_B(b), m_C(c), m_D(d), m_48(0) {}
    virtual ~ParticleContext();
    // the game's deleting destructor releases nothing: the class's operator delete is empty
    static void operator delete(void *) {}

    os::IAllocator *m_Allocator;    // +0x04
    EntryArray m_A;                 // +0x08
    ut::AllocMoveArray<u16> m_B;    // +0x18
    ut::AllocMoveArray<u32> m_C;    // +0x28
    EntryArray m_D;                 // +0x38
    u32 m_48;                       // +0x48
};

} }
#endif
