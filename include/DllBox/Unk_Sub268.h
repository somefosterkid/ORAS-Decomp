#ifndef INCLUDE_DLLBOX_UNK_SUB268_H
#define INCLUDE_DLLBOX_UNK_SUB268_H

#include "types.h"

extern "C" void sub_DllBox_00000268(void *p);

// the objects DllBox:0x00001464 steps through and deletes; all names are guesses
class Unk_DllBox_Loader1464;
class Unk_DllBox_Panel1464;

struct Unk_DllBox_Sub268 {
    void *m_0;
    u8 unk_4[0x14];
    Unk_DllBox_Panel1464 *m_18;
    Unk_DllBox_Loader1464 *m_1c;
    ~Unk_DllBox_Sub268() { sub_DllBox_00000268(m_0); }
};

class Unk_DllBox_Loader1464 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};

class Unk_DllBox_Panel1464 {
public:
    virtual void vf0();
    virtual void vf1();
};

class Unk_DllBox_Listener1464 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

struct Unk_DllBox_Work1464 {
    s32 m_0;
    u8 unk_4[4];
    Unk_DllBox_Panel1464 *m_8;
    u8 m_c;
    u8 unk_d[3];
    s32 m_state;
    u8 unk_14[8];
    Unk_DllBox_Loader1464 *m_1c;
};

struct Unk_DllBox_Holder1464 {
    Unk_DllBox_Work1464 *m_work;
    Unk_DllBox_Sub268 *m_sub;
    u8 unk_8[0x518];
    Unk_DllBox_Listener1464 *m_520;
};

struct Unk_DllBox_Proc1464 {
    u8 unk_0[0x40];
    u32 m_40;
    u8 unk_44[4];
    u32 m_48;
    u8 unk_4C[4];
    Unk_DllBox_Holder1464 *m_holder;
    u8 m_54[0x18];
    u8 m_6c[4];
};

#endif
