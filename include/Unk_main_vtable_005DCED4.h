// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DCED4_H
#define INCLUDE_UNK_MAIN_VTABLE_005DCED4_H
#include "types.h"
#include "Unk_main_vtable_005DCE84.h"

void sub_00126174(s32 a, s32 b, s32 c);

// module code.bin; vtable of 8 slots
// RTTI: app::pss::pss_profile::PssProfileEnqueteCategory (code.bin 0x0034152C makes them)
//   base PssProfileCategory at +0x0 (Unk_main_vtable_005DCE84)
class Unk_main_vtable_005DCED4 : public Unk_main_vtable_005DCE84 {
public:
    Unk_main_vtable_005DCED4(const Unk_main_ProfileLinePos &pos, u32 height, u32 question, u32 answer, s32 selectable, u32 index)
        : Unk_main_vtable_005DCE84(pos, height, 0)
    {
        if (question >= 0x11) {
            sub_00126174(0, 0, 0);
            question = 0;
        }
        m_20 = index;
        m_21 = question;
        m_22 = answer;
        m_14 = selectable;
    }
    virtual ~Unk_main_vtable_005DCED4();  // slots 0,1
    virtual void vf4(Unk_main_vtable_005DCDF8 *view, u32 layout, const Unk_main_ProfileTab *tab);  // slot 4
    virtual void vf7();  // slot 7

    u8 m_20;  // +0x20: which of the six lines
    u8 m_21;  // +0x21: the question, 0 to 16
    u8 m_22;  // +0x22: the answer
};
// 32-bit layout: 0x24 bytes (allocation in 0x0034152C)
#endif
