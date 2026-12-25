#ifndef INCLUDE_DLLHOLOGRAMMAIL_TEARDOWN8514_H
#define INCLUDE_DLLHOLOGRAMMAIL_TEARDOWN8514_H
#include "types.h"
// What 00008514 tears down: the object at +0x48 and the five objects in its table (offsets from the code).
struct Unk_DllHologramMail_Obj8514 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_DllHologramMail_Slot8514 {
    Unk_DllHologramMail_Obj8514 *m_obj;
    u32 m_4;
};
struct Unk_DllHologramMail_Table8514 {
    u32 m_0;
    Unk_DllHologramMail_Slot8514 m_slots[5];
};
struct Unk_DllHologramMail_Target8514 {
    u8 unk_0[0x90];
    u32 m_90;
};
struct Unk_DllHologramMail_Holder8514 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    Unk_DllHologramMail_Table8514 *m_table;
    Unk_DllHologramMail_Target8514 *m_target;
};
struct Unk_DllHologramMail_Owner8514 {
    u8 unk_0[0x48];
    Unk_DllHologramMail_Holder8514 *m_48;
};
#endif
