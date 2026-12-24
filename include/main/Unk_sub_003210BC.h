#ifndef INCLUDE_MAIN_UNK_SUB_003210BC_H
#define INCLUDE_MAIN_UNK_SUB_003210BC_H
#include "types.h"

class Unk_main_vtable_005DBDD0;

struct Unk_sub_003210BC_Res {
    u8 unk_0[0xe];
    u16 m_e;
    u32 m_10;
};

struct Unk_sub_003210BC_Content {
    char m_0[0x14];
    u8 m_14;
    u8 m_15;
};

struct Unk_sub_003210BC_Link {
    u32 m_0;
    u32 m_4;
    Unk_main_vtable_005DBDD0 *m_8;
    u16 m_c;
    u8 m_e;
};

class Unk_sub_003210BC_Target {
public:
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
    virtual void vf10();
    virtual void vf11();
    virtual void *vf12(const char *name, bool recursive);
    virtual void vf13();
    virtual void *vf14(const char *name, bool recursive);
};

#endif
