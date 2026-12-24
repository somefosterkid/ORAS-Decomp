#ifndef INCLUDE_DLLSANGOZUKAN_UNK_ZUKANAPPEARSTEP_H
#define INCLUDE_DLLSANGOZUKAN_UNK_ZUKANAPPEARSTEP_H
#include "types.h"
#include "DllSangoZukan/Unk_ZukanTabs.h"

struct ZukanSaveBlock {
    u8 m_00000[0x13648];
    u8 m_13648;
};
struct ZukanSaveRef {
    ZukanSaveBlock *m_0;
};
struct ZukanSaveOwner {
    u8 m_00[0x18];
    ZukanSaveRef *m_18;
};
struct ZukanMsgOwner {
    u8 m_00[0x54];
    void *m_54;
};
struct ZukanEntrySet {
    u8 m_00[0xC];
    void *m_0c[53];
    u8 m_e0;
};
struct ZukanCryAnim {
    u8 m_00[0x34];
    u8 m_34;
    u8 m_35;
    u8 m_36[2];
    void *m_38;
    u8 m_3c[0x45 - 0x3C];
    u8 m_45;
    u8 m_46[2];
    s32 m_48;
};
struct ZukanApp {
    u8 m_00[0x1C];
    ZukanMsgOwner *m_1c;
    u8 m_20[0x34 - 0x20];
    ZukanEntrySet *m_34;
    u8 m_38[4];
    ZukanSaveOwner *m_3c;
    ZukanTabs *m_40;
    ZukanCryAnim *m_44;
};
struct ZukanGridEntry {
    u32 b0 : 1;
    u32 b1 : 3;
    u32 b4 : 4;
    u32 b8 : 4;
    u32 b12 : 4;
    u32 b16 : 4;
    u32 b20 : 4;
    u32 b24 : 4;
    u32 b28 : 4;
    u32 m_4;
};
struct ZukanGridList {
    u8 m_00[4];
    void *m_4;
    u8 m_08[0x14 - 0x8];
    s32 m_14;
    ZukanGridEntry m_18[1];
};
class ZukanViewObj {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40(s32 on);
};
struct ZukanViewHolder {
    u8 m_00[0x34];
    ZukanViewObj *m_34;
};
struct ZukanAppearScreen {
    u8 m_00[0x18];
    ZukanApp *m_18;
    u8 m_1c[0x34 - 0x1C];
    void *m_34;
    void *m_38;
    u8 m_3c[0x5A - 0x3C];
    u16 m_5a;
    u8 m_5c[0x62C - 0x5C];
    ZukanGridList *m_62c;
    u8 m_630[4];
    ZukanViewHolder *m_634;
    u8 m_638[0x660 - 0x638];
    s32 m_660;
    u8 m_664[0x674 - 0x664];
    s32 m_674;
    s32 m_678;
    s32 m_67c;
    u8 m_680[0x6A4 - 0x680];
    s32 m_6a4;
    u8 m_6a8;
    u8 m_6a9;
};
#endif
