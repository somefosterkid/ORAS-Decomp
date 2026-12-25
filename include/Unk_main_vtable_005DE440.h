// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DE440_H
#define INCLUDE_UNK_MAIN_VTABLE_005DE440_H

#include "types.h"
#include "Unk_main_vtable_005D4C24.h"

// the allocator the class takes its blocks from (slot 0 allocates, slot 1 frees)
struct Unk_main_vtable_005DE440_Poly {
    virtual void* vf0(u32 size, u32 align);
    virtual void vf1(void* memory);
    virtual void vf2();
    virtual void vf3();
};

// a five-field scratch buffer, zeroed on construction (sub_001FBC60 releases it)
struct Unk_main_vtable_005DE440_Buf {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u8 m_10;
    u32 m_14;
    Unk_main_vtable_005DE440_Buf() : m_0(0), m_4(0), m_8(0), m_c(0), m_10(0) {}
    ~Unk_main_vtable_005DE440_Buf();
};

// the request object of vf4, built by sub_001FC0A8 at the end of its block: the buffer and the block
struct Unk_main_vtable_005DE440_Arg {
    Unk_main_vtable_005DE440_Buf m_buf;
    void* m_18;
    u32 m_1c;   // not written here; the object takes 0x20 bytes of the block
};

extern "C" void sub_main_00124378(Unk_main_vtable_005DE440_Buf* buf, void* memory, u32 size);
extern "C" void sub_main_001FBC60(Unk_main_vtable_005DE440_Buf* a0);
// moves the second buffer into the first
extern "C" void sub_main_001FBCE8(Unk_main_vtable_005DE440_Buf* to, Unk_main_vtable_005DE440_Buf* from);
inline Unk_main_vtable_005DE440_Buf::~Unk_main_vtable_005DE440_Buf() { sub_main_001FBC60(this); }

class Unk_main_vtable_005DE440;
extern "C" void sub_main_001FBFD8(Unk_main_vtable_005DE440* a0);

// module code.bin; vtable of 5 slots
class Unk_main_vtable_005DE440 : public Unk_main_vtable_005D4C24 {
public:
    virtual ~Unk_main_vtable_005DE440();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2
    virtual void vf3(u32 a1, u32 a2);  // slot 3
    virtual void vf4(const Unk_main_vtable_005DE440_Arg* a1);  // slot 4
    Unk_main_vtable_005DE440_Poly *m_10;  // +0x10, 3 fn, slots called 0xc
};

// 32-bit layout: at least 0x14 bytes (highest member seen); allocation sites disagree or are absent
#endif
