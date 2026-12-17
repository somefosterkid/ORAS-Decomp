// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DE440_H
#define INCLUDE_UNK_MAIN_VTABLE_005DE440_H

#include "types.h"
#include "Unk_main_vtable_005D4C24.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DE440_Poly {
    virtual void vf0(u32 a1, u32 a2, u32 a3);
    virtual void vf1(u32 a1);
    virtual void vf2();
    virtual void vf3();
};

// the request object of vf4 (only the +0x18 word is read)
struct Unk_main_vtable_005DE440_Arg {
    u8 unk_0[0x18];
    u32 m_18;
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
extern "C" void sub_main_001FBC60(Unk_main_vtable_005DE440_Buf* a0);
extern "C" void sub_main_001FBCE8(Unk_main_vtable_005DE440_Buf* a0);
inline Unk_main_vtable_005DE440_Buf::~Unk_main_vtable_005DE440_Buf() { sub_main_001FBC60(this); }

class Unk_main_vtable_005DE440;
extern "C" void sub_main_001FBFD8(Unk_main_vtable_005DE440* a0);

// module code.bin; vtable of 5 slots
class Unk_main_vtable_005DE440 : public Unk_main_vtable_005D4C24 {
public:
    virtual ~Unk_main_vtable_005DE440();  // slots 0,1
    static void operator delete(void *p);  // the global deallocator (the D0's tail call)
    virtual void vf2(u32 a1);  // slot 2
    virtual void vf3(u32 a1, u32 a2);  // slot 3
    virtual void vf4(const Unk_main_vtable_005DE440_Arg* a1);  // slot 4
    Unk_main_vtable_005DE440_Poly *m_10;  // +0x10, 3 fn, slots called 0xc
};

// 32-bit layout: at least 0x14 bytes (highest member seen); allocation sites disagree or are absent
#endif
