#ifndef UNK_DLLFIELD_000C0114_H
#define UNK_DLLFIELD_000C0114_H
#include "types.h"
#include "MemberRecords.h"
struct Unk_DllField_000C0114_Src;
class Unk_DllField_000C0114_Obj {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(Unk_DllField_000C0114_Src *src);
};
struct Unk_DllField_000C0114_Fields {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
    u8 m_10;
    u8 unk_11[3];
    u32 m_14;
    Unk_Rec_DllField_vtable_0010AEB8_88 m_18;
    s32 m_28;
    u8 m_2c;
    u8 unk_2d[3];
    u32 m_30;
    u32 m_34;
};
union Unk_DllField_000C0114_Param {
    u32 m_words[14];
    Unk_DllField_000C0114_Fields m_f;
};
struct Unk_DllField_000C0114_Self {
    u8 unk_0[8];
    u32 m_8;
    u8 unk_c[0x10];
    Unk_DllField_000C0114_Src *m_1c;
    Unk_DllField_000C0114_Obj *m_20;
    s32 m_24;
    Unk_DllField_000C0114_Param *m_28;
    s32 m_2c;
    u8 unk_30[0x10];
    s32 m_40;
    u8 unk_44[0x18];
    s32 m_5c;
    s32 m_60;
    s32 m_64;
    s32 m_68;
    u8 unk_6c[0x1c];
    Unk_Rec_DllField_vtable_0010AEB8_88 m_88;
    u8 unk_98[8];
    s8 m_a0;
};
#endif
