#ifndef INCLUDE_UNK_SUB_MAIN_003A685C_H
#define INCLUDE_UNK_SUB_MAIN_003A685C_H
#include "types.h"
#include "Vec3.h"

// parent chain walked by the inline downcast
struct Unk_sub_main_003A685C_TypeInfo {
    const Unk_sub_main_003A685C_TypeInfo *m_parent;
};

// the text pane a slot draws into
struct Unk_sub_main_003A685C_Text {
    virtual void vf0();
    virtual void vf1();
    virtual const Unk_sub_main_003A685C_TypeInfo *vf2();
    virtual void vf3(); virtual void vf4(); virtual void vf5(); virtual void vf6();
    virtual void vf7(); virtual void vf8(); virtual void vf9(); virtual void vf10();
    virtual void vf11(); virtual void vf12(); virtual void vf13(); virtual void vf14();
    virtual void vf15(); virtual void vf16(); virtual void vf17(); virtual void vf18();
    virtual void vf19(); virtual void vf20(); virtual void vf21(); virtual void vf22();
    virtual void vf23(); virtual void vf24(); virtual void vf25(); virtual void vf26();
    virtual void vf27(); virtual void vf28(); virtual void vf29(); virtual void vf30();
    virtual void vf31(u16 length, u16 lines);

    u8 pad_4[0x24];
    Vec3 m_28;
    u8 pad_34[0xc0];
    void *m_f4;
    u8 pad_f8[6];
    u8 m_fe;

    void SetFont(void *font) {
        bool changed = m_f4 != font;
        m_fe |= changed;
        if (changed) {
            m_f4 = font;
        }
    }
};

struct Unk_sub_main_003A685C_Layout {
    u8 pad_0[0xcc];
    void *m_cc;
    void *m_d0;
};

struct Unk_sub_main_003A685C_Owner {
    void *m_0;
    Unk_sub_main_003A685C_Layout *m_4;
};

struct Unk_sub_main_003A685C_Slot {
    Unk_sub_main_003A685C_Text *m_0;
    Vec3 m_4;
    Vec3 m_10;
    u8 pad_1c[0x48];
    u16 m_64;
    u8 m_66;
    u8 pad_67;
};

struct Unk_sub_main_003A685C_Arg0 {
    void *m_0;
    Unk_sub_main_003A685C_Slot *m_4;
    void *m_8;
    void *m_c;
    void *m_10;
    Unk_sub_main_003A685C_Owner *m_14;
    u8 pad_18[6];
    u8 m_1e;
    u8 m_1f;
    u8 m_20;
    u8 pad_21[0x6f];
    s8 m_90;
    u8 m_91;
};
#endif
