// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DA790_H
#define INCLUDE_UNK_MAIN_VTABLE_005DA790_H

#include "types.h"
#include "Unk_main_RootObject.h"

struct Unk_sub_main_00182210;
extern "C" void *sub_main_00184910(u32 size);


// module code.bin; vtable of 2 slots
// RTTI: nn::nex::Event
//   base nn::nex::RootObject at +0x0
class Unk_main_vtable_005DA790 : public Unk_main_RootObject {
public:
    static void *operator new(std::size_t size) throw() { return sub_main_00184910(size); }
    Unk_main_vtable_005DA790(Unk_sub_main_00182210 *owner, void *arg1, void *arg2) : m_4(owner), m_8(arg1), m_c(arg2) {}

    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1

    Unk_sub_main_00182210 *m_4;
    void *m_8;
    void *m_c;
    u32 m_10;    // not set by the constructor
};

#endif
