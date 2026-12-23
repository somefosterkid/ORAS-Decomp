#ifndef UNK_SUB_MAIN_0035C800_H
#define UNK_SUB_MAIN_0035C800_H
#include "types.h"

// the object passed in r1 (and kept at +4 of the row's object): only its vtable slots 0x1C and 0x34 are used here
class Unk_Heap_0035C800 {
public:
    virtual void v_00();
    virtual void v_04();
    virtual void v_08();
    virtual void v_0C();
    virtual void v_10();
    virtual void v_14();
    virtual void v_18();
    virtual s32 v_1C();
    virtual void v_20();
    virtual void v_24();
    virtual void v_28();
    virtual void v_2C();
    virtual void v_30();
    virtual s32 v_34();
};

struct Unk_sub_main_0035C800_Arg0 {
    u8 m_0[4];
    Unk_Heap_0035C800 *m_4;
    void *m_8;
    u8 m_C[0x18];
    s32 m_24;
    u8 m_28;
    u8 m_29;
    void *m_2c[4];
    void *m_3c[4];
    void *m_4c[6];
    u8 m_64[0x1F8];
    void *m_25c;
    s32 m_260;
    void *m_264;
    s32 m_268;
};

// the record on the stack handed to sub_main_0036DC68
struct Unk_Req_0035C800 {
    u8 m_0;
    s32 m_4;
    s32 m_8;
    u8 m_C;
    Unk_Heap_0035C800 *m_10;
    s32 m_14;
    s32 m_18;
    s32 m_1c;
    void **m_20;
    s32 m_24;
};

// the stack object built by sub_main_0011CA2C and destroyed by sub_main_0036F060
struct Unk_File_0035C800 {
    u32 m_0[0x1F];
};
#endif
