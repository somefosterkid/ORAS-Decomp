#ifndef INCLUDE_UNK_DLLPSSICONSELECT_00001ECC_H
#define INCLUDE_UNK_DLLPSSICONSELECT_00001ECC_H
#include <stddef.h>
#include "types.h"

struct Unk_DllPssIconSelect_00001ECC_Arg {
    u32 unk_0;
    void *m_4;
    void *m_8;
    u32 unk_c;
    u32 m_10;
};

struct Unk_DllPssIconSelect_00001ECC_Item {
    u8 unk_0[0x34];
};

struct Unk_DllPssIconSelect_00001ECC_Panel {
    Unk_DllPssIconSelect_00001ECC_Arg *m_0;
    void *m_4;
    void *m_8;
    void *m_c;
    u8 unk_10[8];
    u32 m_18;
    u8 unk_1c[0xCB4 - 0x1C];
    void *m_cb4[8];
    s16 m_cd4;
    u8 unk_cd6[0xCE4 - 0xCD6];
};

class Unk_DllPssIconSelect_00001ECC_Base {
public:
    virtual void Unk_00();
    virtual void Unk_04();
    virtual void Unk_08();
    virtual void Unk_0c();
    virtual void Unk_10();
    virtual void Unk_14();
    virtual void Unk_18();
    virtual void Unk_1c();
    virtual void Unk_20();
    virtual void Unk_24();
    virtual void Unk_28();
    virtual void Unk_2c();
    virtual void Unk_30();
    virtual void Unk_34();
    virtual void Unk_38();

    u8 unk_4[0xC];
    void *m_10;
    u8 unk_14[0x48];
    void *m_5c;
    u8 unk_60[0x14];
};

class Unk_DllPssIconSelect_00001ECC_Listener {
public:
    virtual void Unk_00();
};

class Unk_DllPssIconSelect_00001ECC_Self : public Unk_DllPssIconSelect_00001ECC_Base,
                                           public Unk_DllPssIconSelect_00001ECC_Listener {
public:
    Unk_DllPssIconSelect_00001ECC_Self(Unk_DllPssIconSelect_00001ECC_Arg *arg, void *a2, s32 a3, u32 a4) {
        m_78 = 0;
        m_88 = 0;
        m_8c = arg;
        m_84 = a3;
        m_89 = a4;
        m_90 = a2;
        m_a0 = 0;
        m_a2 = 0;
    }

    void *operator new(size_t size, void *mem) {
        return mem;
    }

    virtual void Unk_00();

    u8 m_78;
    u8 unk_79[3];
    Unk_DllPssIconSelect_00001ECC_Panel *m_7c;
    u8 unk_80[4];
    s32 m_84;
    u8 m_88;
    u8 m_89;
    u8 unk_8a[2];
    Unk_DllPssIconSelect_00001ECC_Arg *m_8c;
    void *m_90;
    void *m_94[3];
    u16 m_a0;
    u8 m_a2;
};

struct Unk_DllPssIconSelect_00001ECC_Entry {
    u32 m_0;
    u32 unk_4[6];
};

struct Unk_DllPssIconSelect_00001ECC_Tables {
    Unk_DllPssIconSelect_00001ECC_Entry m_0[11];
    u32 m_134[11];
};

struct Unk_DllPssIconSelect_00001ECC_Slot {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    f32 m_c;
};

struct Unk_DllPssIconSelect_00001ECC_Ids {
    u32 m_0[3];
};

struct Unk_DllPssIconSelect_00001ECC_Values {
    f32 m_0[3];
};

struct Unk_DllPssIconSelect_00001ECC_Data4000 {
    u8 unk_0[0x308];
    Unk_DllPssIconSelect_00001ECC_Ids m_308;
    Unk_DllPssIconSelect_00001ECC_Values m_314;
};

#endif
