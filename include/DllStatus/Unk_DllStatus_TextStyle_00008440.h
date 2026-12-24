#ifndef G6_DLLSTATUS_UNK_DLLSTATUS_TEXTSTYLE_00008440_H
#define G6_DLLSTATUS_UNK_DLLSTATUS_TEXTSTYLE_00008440_H
#include "types.h"

// the record filled by sub_004C8FF0
struct Unk_DllStatus_TextSetting_00008440 {
    u32 m_0;
    u32 m_4;
    u16 m_8;
    u16 m_a;
    u16 m_c;
    u16 m_e;
    u8 m_10;
};

// 0x20-byte block of a pane, copied as eight float words
union Unk_DllStatus_TextStyle_00008440 {
    f32 raw[8];
    struct {
        u32 m_0;
        u32 m_4;
        u16 m_8;
        u16 m_a;
        u16 m_c;
        u16 m_e;
        union {
            u32 word;
            struct {
                u32 low : 8;
                u32 mode : 4;
                u32 high : 20;
            } bits;
        } m_10;
        u32 m_14[3];
    } f;
};

struct Unk_DllStatus_Pane_00008440 {
    u8 unk_0[0x4d];
    u8 m_4d;
};

class Unk_DllStatus_PaneHolder_00008440 {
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
    virtual Unk_DllStatus_Pane_00008440 *vf10(s32 index);
};
#endif
