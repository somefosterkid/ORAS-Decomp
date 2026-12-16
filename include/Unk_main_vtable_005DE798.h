#ifndef UNK_MAIN_VTABLE_005DE798_H
#define UNK_MAIN_VTABLE_005DE798_H

#include "types.h"
#include "Unk_VfObj7.h"

// Slots: vf0 = D1, vf1 = D0 (deleting). Layout known only at the fields used by the matched bodies.
class Unk_main_vtable_005DE798 {
public:
    virtual ~Unk_main_vtable_005DE798();
    virtual void vf1();
    virtual u32 vf2(u32 count);
    virtual u32 vf3();
    virtual u32 vf4(u32 count);
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();

    u8 m_04[0x0c];
    void* m_10;
    u8 m_14[0x08];
    void* m_1c;
    u8 m_20[0x08];
    void* m_28;
    void* m_2c;
    u8 m_30[0x0c];
    Unk_VfObj7* m_3c;
    void* m_40;
    void* m_44;
    u8 m_48[0x04];
    u16 m_4c;
    u16 m_4e;
    u8 unk_50[0x1];  // typeinfer: highest offset the code touches
};

#endif
