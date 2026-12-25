#ifndef INCLUDE_MAIN_G6T4887_OBJS_H
#define INCLUDE_MAIN_G6T4887_OBJS_H

#include "types.h"
#include "Unk_SeqRunner.h"
#include "main/g6t4591_objs.h"
#include "main/Unk_main_Obj50.h"
#include "main/Unk_main_003FC424.h"

// Objects of the event script code around 0x003FC000..0x00401000; only the members the code reads, names are offsets.
struct Unk_main_Script_003FE3E4 {
    u8 unk_0[0x134];
    Unk_main_001F0558_Buf *m_134;
};
struct Unk_main_Script_003FECFC {
    u8 unk_0[0x24];
    SeqStepList *m_24;
    u8 unk_28[8];
    s8 m_30;
};
struct FieldRes;
// five items, each with an id; slot 5 (+0x14) of an item
struct Unk_main_Item_003FF4D0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 unk_4[0x90];
    Unk_main_Obj50 *m_94;
    s32 m_98;
};
struct Unk_main_ItemSet_003FF4D0 {
    u8 unk_0[0x18];
    s32 m_18[5];
    u8 unk_2c[0x14];
    Unk_main_Item_003FF4D0 *m_40[5];
};
struct Unk_main_Request_003FF4D0 {
    u32 unk_0;
    s32 m_4;
    u8 m_8;
    u16 m_a;
    u8 m_c;
    u8 unk_d[3];
};
struct Unk_main_Requests_003FF4D0 {
    FieldRes *m_0;
    u32 unk_4;
    Unk_main_Request_003FF4D0 *m_8;
};
struct Unk_main_Script_003FF4D0 {
    u8 unk_0[0x10];
    Unk_main_003FC424_Holder *m_10;
    Unk_main_003FC424_Owner *m_14;
    Unk_main_ItemSet_003FF4D0 *m_18;
    u8 unk_1c[0x10];
    Unk_main_Requests_003FF4D0 *m_2c;
};
#endif
