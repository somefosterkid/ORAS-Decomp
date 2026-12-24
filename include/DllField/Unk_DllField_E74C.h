#ifndef UNK_DLLFIELD_E74C_H
#define UNK_DLLFIELD_E74C_H
#include "types.h"
#include "Unk_Rec20_DllField_00092888.h"

// View of the object handled by DllField:0x0000E74C (slot 12 of Unk_DllField_vtable_00106CE0):
// three per-page objects at +0x84 and a listener at +0x94.
struct Unk_DllField_E74C_Listener {
    virtual void vf0();
    virtual void vf1(Unk_Rec20_DllField_00092888 *rec);
};

struct Unk_DllField_E74C {
    u8 unk_0[0x5c];
    void *m_5c;
    u8 unk_60[0x18];
    u8 m_78;
    u8 m_79;
    u8 unk_7A[0xa];
    void *m_84[3];
    u8 unk_90[0x4];
    Unk_DllField_E74C_Listener *m_94;
};

struct Unk_DllField_E74C_State {
    u8 unk_0[0xc];
    s32 m_c;
};

struct Unk_DllField_E74C_Data {
    u8 unk_0[0x1e4];
    Unk_DllField_E74C_State *m_1e4;
};

struct Unk_DllField_E74C_Root {
    u8 unk_0[0x1c];
    Unk_DllField_E74C_Data *m_1c;
};
#endif
