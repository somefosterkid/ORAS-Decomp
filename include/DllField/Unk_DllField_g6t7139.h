#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_G6T7139_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_G6T7139_H

#include "types.h"

// g6t7139: the argument and the table of DllField 0x0005E708 (names are guesses from the access widths)
struct Unk_DllField_E708_Arg {
    u8 unk_0[4];
    u32 m_4;  // table index, compared with 6
    s32 m_8;  // passed to the object's slot 7
};

// object of the table: only the slots the code calls are named (slot n is at +4n)
class Unk_DllField_E708_Obj {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual s32 vf7(s32 a1);  // slot 7 (+0x1C), DllField 0005E708
};

struct Unk_DllField_E708_Table {
    u8 unk_0[0x84];
    Unk_DllField_E708_Obj *m_84[6];  // +0x84: six object pointers
};

extern Unk_DllField_E708_Table *data_DllField_00142288;

#endif
