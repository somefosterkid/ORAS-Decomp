#ifndef DLLFIELD_UNK_DLLFIELD_CTOR117D0_H
#define DLLFIELD_UNK_DLLFIELD_CTOR117D0_H
#include "types.h"
struct Unk_DllField_Arg117D0 {
    u8 unk_0[0x10];
    void *m_10;
};
class Unk_DllField_Base117D0 {
public:
    Unk_DllField_Base117D0(Unk_DllField_Arg117D0 *arg, void *a, void *b);
    virtual ~Unk_DllField_Base117D0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    u8 unk_4[0xc];
    void *m_10;
    u8 unk_14[0x48];
    void *m_5c;
    u8 unk_60[0x14];
};
class Unk_DllField_Listener117D0 {
public:
    virtual void if0();
    virtual void if1();
    virtual void if2();
    virtual void if3();
    virtual void if4();
    virtual void if5();
    virtual void if6();
};
class Unk_DllField_Ctor117D0 : public Unk_DllField_Base117D0, public Unk_DllField_Listener117D0 {
public:
    Unk_DllField_Ctor117D0(Unk_DllField_Arg117D0 *arg, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, u8 kind);
    virtual ~Unk_DllField_Ctor117D0();
    Unk_DllField_Arg117D0 *m_78;
    u8 unk_7C[8];
    s32 m_84;
    u8 m_88;
};
#endif
