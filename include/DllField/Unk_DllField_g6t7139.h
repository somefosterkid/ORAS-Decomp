#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_G6T7139_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_G6T7139_H

#include "types.h"
#include "main/Unk_sub_main_004CC584_Arg0.h"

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
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual s32 vf13(s32 a1, Unk_sub_main_004CC584_Arg0 *a2, s32 a3, s32 a4, s32 a5, s32 a6);  // slot 13 (+0x34), DllField 0005E388
    virtual s32 vf14(s32 a1, f32 a2);  // slot 14 (+0x38), DllField 0005E388
};

struct Unk_DllField_E708_Table {
    u8 unk_0[0x5c];
    Unk_sub_main_004CC584_Arg0 *m_5c[6];  // +0x5C: one pointer per index (DllField 0005E388, 0005EAF0)
    u8 unk_74[0x10];
    Unk_DllField_E708_Obj *m_84[6];  // +0x84: six object pointers
    s32 m_9c[6];  // +0x9C: one word per index (DllField 0005E388)
};

extern Unk_DllField_E708_Table *data_DllField_00142288;

#endif
