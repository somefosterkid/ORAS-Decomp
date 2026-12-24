#ifndef INCLUDE_MAIN_UNK_MAIN_003507FC_H
#define INCLUDE_MAIN_UNK_MAIN_003507FC_H
#include "types.h"
// Only the offsets are the game's; the class and field names are guesses.
struct Unk_main_003507FC_Vec3 {
    f32 x, y, z;
    Unk_main_003507FC_Vec3() {}
    Unk_main_003507FC_Vec3(f32 ax, f32 ay, f32 az) : x(ax), y(ay), z(az) {}
};
struct Unk_main_003507FC_Pane {
    u8 unk_0[0x48];
    f32 m_width;
    f32 m_height;
    u8 unk_50[0x67];
    u8 m_flags;
    void SetVisible(bool on) { m_flags = (u8)((m_flags & ~1) | (on ? 1 : 0)); }
};
struct Unk_main_003507FC_Elem {
    u8 unk_0[0xD];
    u8 m_d;
    u8 unk_E[2];
    u8 m_10;
    u8 unk_11[3];
    u32 m_14;
    u32 m_18;
};
extern "C" void sub_00126174(s32 a, s32 b, s32 c);
struct Unk_main_003507FC_Grid {
    u8 unk_0[0x10];
    f32 m_10;
    u32 m_14;
    u32 m_18;
    u32 unk_1C;
    Unk_main_003507FC_Elem *m_20;
    u32 m_24;
    Unk_main_003507FC_Elem &At(u32 i) {
        if (m_14 * m_18 <= i) {
            sub_00126174(0, 0, 0);
        }
        return m_20[i];
    }
};
struct Unk_main_003507FC_Ref {
    Unk_main_003507FC_Grid *m_grid;
    u32 m_index;
    Unk_main_003507FC_Elem &Get() const { return m_grid->At(m_index); }
};
struct Unk_main_003507FC_Arg1 {
    u32 m_0;
    u32 unk_4;
    Unk_main_003507FC_Ref m_8;
    u32 unk_10;
    u32 m_14;
};
class Unk_main_003507FC_Owner {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual Unk_main_003507FC_Pane *v1C(u32 i);
    virtual void v20();
    virtual Unk_main_003507FC_Pane *v24(u32 i);
    virtual Unk_main_003507FC_Pane *v28(u32 i);
    virtual Unk_main_003507FC_Pane *v2C(u32 i);
    virtual void v30();
    virtual void v34();
    virtual Unk_main_003507FC_Pane *v38(u32 i);
};
#endif
