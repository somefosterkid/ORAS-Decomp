#ifndef INCLUDE_MAIN_UNK_OBJ_003CBD9C_H
#define INCLUDE_MAIN_UNK_OBJ_003CBD9C_H
#include "types.h"
struct Unk_Obj_003CBD9C;
extern "C" void sub_00126174(void *);
extern "C" void sub_main_00112C08(Unk_Obj_003CBD9C *, s32, s32);
// only slot 1 is called here
struct Unk_Held_003CBD9C {
    virtual void Unk_V0();
    virtual void Unk_V1();
};
// work area at +8; its destructor is a call the linker removed
struct Unk_Work_003CBD9C {
    u8 m_0[0xdff8];
    ~Unk_Work_003CBD9C() { sub_00126174(this); }
};
// stack object filled by sub_main_00112C08; the size follows from the caller's frame
struct Unk_Obj_003CBD9C {
    u8 m_0;
    Unk_Held_003CBD9C *m_4;
    Unk_Work_003CBD9C m_8;
    Unk_Obj_003CBD9C(s32 a, s32 b) { sub_main_00112C08(this, a, b); }
    ~Unk_Obj_003CBD9C()
    {
        if (!m_0) {
            if (m_4)
                m_4->Unk_V1();
            m_4 = 0;
        }
    }
};
#endif
