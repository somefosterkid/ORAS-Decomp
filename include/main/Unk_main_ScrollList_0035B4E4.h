#ifndef INCLUDE_UNK_MAIN_SCROLLLIST_0035B4E4_H
#define INCLUDE_UNK_MAIN_SCROLLLIST_0035B4E4_H
#include "types.h"
#include "Vec3.h"

// layout pane: only the translate and the flag byte are touched
struct Unk_main_ScrollPane {
    u8 pad_0[0x28];
    Vec3 m_28;
    u8 pad_34[0x83];
    u8 m_b7;

    void SetVisible(bool visible) { m_b7 = (u8)((m_b7 & 0xFE) | (visible ? 1 : 0)); }
    void SetTranslate(const Vec3 &pos) {
        m_28 = pos;
        m_b7 &= 0xCF;
    }
};

struct Unk_main_ScrollItem {
    s32 m_0;
    u8 pad_4[0x18];
};

class Unk_main_ScrollListener {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void *user, Unk_main_ScrollItem *items, u32 slot, s32 index);
};

struct Unk_main_ScrollList {
    u8 pad_0[4];
    void *m_4;
    Unk_main_ScrollItem *m_8;
    u32 m_c;
    u32 m_10;
    u8 pad_14[0xC];
    f32 m_20;
    u8 pad_24[4];
    f32 m_28;
    s32 m_2c;
    u8 pad_30[8];
    s32 m_38;
    u8 pad_3c[8];
    Unk_main_ScrollListener *m_44;
    void *m_48;
    u8 pad_4c[0x48];
    s32 m_94;
    f32 m_98;
    u8 pad_9c[0x20];
    s32 m_bc;
};
#endif
