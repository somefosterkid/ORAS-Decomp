#ifndef MAIN_UNK_MAIN_KEY0045AFAC_H
#define MAIN_UNK_MAIN_KEY0045AFAC_H
#include "types.h"
#include "Unk_BaseSlots.h"
#include "main/Unk_main_Query0043D628.h"

extern "C" void sub_00126174(...);
extern "C" void sub_main_003CC790(Unk_main_Holder004D84A8 *out, const Unk_SlotWords *src);

// the stack key sub_main_003CC790 builds from four words; its destructor is a call the linker removed
struct Unk_main_Key0045AFAC : public Unk_main_Holder004D84A8 {
    explicit Unk_main_Key0045AFAC(const Unk_SlotWords *src) { sub_main_003CC790(this, src); }
    ~Unk_main_Key0045AFAC() { sub_00126174(this); }
};

// the 30 entries end at +0x7A80, where five word groups follow
struct Unk_main_Slots0045AFAC : public Unk_BaseSlots {
    Unk_SlotWords m_7a80[5];
};
#endif
