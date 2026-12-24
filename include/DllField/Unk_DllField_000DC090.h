#ifndef DLLFIELD_UNK_DLLFIELD_000DC090_H
#define DLLFIELD_UNK_DLLFIELD_000DC090_H
#include "types.h"
class Unk_DllField_000DC090_Obj {
public:
    virtual void vf_00();
    virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0C();
    virtual void vf_10();
    virtual void vf_14();
    virtual void vf_18();
    virtual void vf_1C();
    virtual void vf_20();
    virtual void vf_24();
    virtual void vf_28();
    virtual void vf_2C();
    virtual void vf_30();
    virtual void vf_34();
    virtual void vf_38();
    virtual void vf_3C();
    virtual void vf_40(s32 a0);
    virtual s32 vf_44();
};
struct Unk_DllField_000DC090_Entry {
    Unk_DllField_000DC090_Obj *m_0;
    u8 unk_4[4];
    u8 m_8;
    u8 m_9;
    u8 m_A;
    u8 m_B;
    u8 unk_C[5];
    u8 m_11;
    u8 unk_12[0xA];
};
struct Unk_DllField_000DC090_Self {
    u8 unk_0[0x34];
    Unk_DllField_000DC090_Entry m_34[9];
    s16 m_130;
};
#endif
