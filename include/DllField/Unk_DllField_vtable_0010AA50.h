#ifndef DLLFIELD_UNK_DLLFIELD_VTABLE_0010AA50_H
#define DLLFIELD_UNK_DLLFIELD_VTABLE_0010AA50_H

#include "types.h"

class Unk_DllField_vtable_0010AA50;
#include "proto/f_DllField_000708C4.h"

// Member at +0x8 with a real destructor (code.bin:003A5E9C, empty); layout unknown past 8 bytes.
struct Unk_DllField_AA50Member08 {
    ~Unk_DllField_AA50Member08();
    u32 m_00;
    u32 m_04;
};

// request record at m_28 of the base (0x38 bytes, cleared then filled by the sub-process setup)
struct Unk_DllField_AA50Req {
    f32 m_00;
    u32 m_04;
    u32 m_08;
    u32 m_0c;
    u8 m_10;
    u8 unk_11[0x17];
    u32 m_28;
    u8 m_2c;
    u8 m_2d;
    u8 unk_2E[0x2];
    u32 m_30;
    u32 m_34;
};

// Unknown class: a virtual destructor that releases m_20 through f_DllField_000708C4.
class Unk_DllField_vtable_0010AA50 {
public:
    Unk_DllField_vtable_0010AA50();  // ctorgen g6t1011: DllField:00070CF8 (stores the vptr, in no vtable slot)
    virtual ~Unk_DllField_vtable_0010AA50();
    virtual void vf2();  // slot 2 (typeinfer: vtable of 5 slots in the binary)
    virtual void vf3();  // slot 3 (typeinfer: vtable of 5 slots in the binary)
    virtual void vf4();  // slot 4 (typeinfer: vtable of 5 slots in the binary)

    // the release as a member armcc inlines: written out in the destructor, the load of m_20
    // is hoisted above the vtable store (docs/g6/IDIOMS.md, destructors)
    void ReleaseSlot20() {
        if (m_20) f_DllField_000708C4(this, &m_20);
    }

    u32 m_04;
    Unk_DllField_AA50Member08 m_08;
    u32 m_10[4];
    void *m_20;
    u8 unk_24[0x4];
    Unk_DllField_AA50Req *m_28;  // fieldinfer: +0x28, 1 fn (asm)
    u32 m_2c;  // +0x2c, game access
    u8 unk_30[0x4];
    void *m_34;  // fieldinfer: +0x34, 2 fn (asm)
};
// Inline for the derived destructors and their _ZThn56_ thunks (the game's copies fold it in); the source that
// emits the out-of-line D0/D1 defines UNK_DLLFIELD_AA50_DTOR_OUT_OF_LINE and writes it itself.
#ifndef UNK_DLLFIELD_AA50_DTOR_OUT_OF_LINE
inline Unk_DllField_vtable_0010AA50::~Unk_DllField_vtable_0010AA50() {
    ReleaseSlot20();
}
#endif
#if !defined(__LP64__) && !defined(_WIN64)
typedef char Unk_DllField_vtable_0010AA50_size_check[(sizeof(Unk_DllField_vtable_0010AA50) == 0x38) ? 1 : -1];
#endif

#endif
