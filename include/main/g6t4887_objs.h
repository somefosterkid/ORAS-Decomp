#ifndef INCLUDE_MAIN_G6T4887_OBJS_H
#define INCLUDE_MAIN_G6T4887_OBJS_H

#include "types.h"
#include "main/g6t4591_objs.h"
#include "main/Unk_main_Obj50.h"
#include "main/Unk_main_003FC424.h"

// Objects of the event script code around 0x003FC000..0x00401000; only the members the code reads, names are offsets.
struct Unk_main_Script_003FE3E4 {
    u8 unk_0[0x134];
    Unk_main_001F0558_Buf *m_134;
};
struct FieldRes;
struct Unk_sub_main_003FE758_Arg0;
struct Unk_main_struct_003FDD44;
// five items, each with an id; slot 5 (+0x14) of an item
struct Unk_main_Item_003FF4D0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u32 m_4[3];
    u8 unk_10[0x7E];
    s16 m_8e;
    Unk_sub_main_003FE758_Arg0 *m_90;
    Unk_main_Obj50 *m_94;
    s32 m_98;
};
struct Unk_main_ItemSet_003FF4D0 {
    u8 unk_0[4];
    Unk_main_003FC424_Holder *m_4;
    Unk_main_struct_003FDD44 *m_8;
    u8 unk_c[0xC];
    s32 m_18[5];
    s32 m_2c[5];
    Unk_main_Item_003FF4D0 *m_40[5];
};
struct Unk_main_Maker_003FF1A4 {
    u8 unk_0[0x34];
    Unk_main_Item_003FF4D0 *m_34;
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
