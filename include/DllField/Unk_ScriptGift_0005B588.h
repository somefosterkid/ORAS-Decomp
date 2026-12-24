#ifndef DLLFIELD_UNK_SCRIPTGIFT_0005B588_H
#define DLLFIELD_UNK_SCRIPTGIFT_0005B588_H
#include "types.h"
// request record built by the script command at DllField:0x0005B588
struct Unk_ScriptGiftReq {
    u8 m_0;
    u16 m_2;
    u16 m_4;
    u16 m_6;
    u32 m_8;
    u8 m_c;
    u8 m_d;
    u8 m_e;
};
// filled by sub_00454004; only +6 is read here
struct Unk_ScriptGiftInfo {
    u8 m_pad0[6];
    u8 m_6;
    u8 m_pad7[0x18 - 7];
};
class Unk_ScriptGiftHeap {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void *v34();
};
class Unk_ScriptGiftResult {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
};
struct Unk_ScriptGiftObj;
struct Unk_ScriptGiftTable;
// module statics at DllField data 0x142288: guard word and the lazily set table pointer
struct Unk_ScriptGiftStatics {
    u8 m_pad0[0x10];
    int m_guard;
    const Unk_ScriptGiftTable *m_table;
};
#endif
