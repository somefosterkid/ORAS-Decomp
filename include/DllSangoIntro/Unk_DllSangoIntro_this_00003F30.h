#ifndef INCLUDE_DLLSANGOINTRO_UNK_DLLSANGOINTRO_THIS_00003F30_H
#define INCLUDE_DLLSANGOINTRO_UNK_DLLSANGOINTRO_THIS_00003F30_H

#include "types.h"
#include "proto/sub_DllSangoIntro_00000440.h"
#include "proto/sub_DllSangoIntro_00000450.h"
#include "proto/sub_DllSangoIntro_00000458.h"
#include "DllSangoIntro/Unk_DllSangoIntro_Sys.h"

// a layout pane as handed out by sub_DllSangoIntro_00000438 (only the touched field; bit 0 of m_B7 looks like "visible")
struct Unk_DllSangoIntro_Pane {
    u8 unk_0[0xb4];
    u8 m_B4;
    u8 unk_b5[2];
    u8 m_B7;
    void SetVisible() { m_B7 = (u8)((m_B7 & 0xFE) | 1); }
    void SetShown(bool shown) { m_B7 = (u8)((m_B7 & 0xFE) | shown); }
};

extern "C" {
s32 sub_DllSangoIntro_00000530(Unk_DllBattle_Obj8 *pane, u32 id);
Unk_DllSangoIntro_Pane *sub_DllSangoIntro_00000438(Unk_DllBattle_Obj8 *set, u32 idx);
void sub_DllSangoIntro_00000448(Unk_DllBattle_Obj8 *set, u32 id);
}

// the arg-0 object of DllSangoIntro:0x00003F30 (state at +0x20, step at +0x24)
class Unk_DllSangoIntro_this_00003F30 {
public:
    u8 unk_0[0x18];
    Unk_DllSangoIntro_Sys *m_18;
    u8 unk_1c[4];
    s32 m_20;
    s32 m_24;
    u8 unk_28[0x1c];
    s32 m_44;
    u8 unk_48[0x2c];
    Unk_DllBattle_Obj8 *m_74;

    void SetState(s32 state, s32 step) {
        m_20 = state;
        m_24 = step;
    }

    void StartAnim(const u32 &id) {
        u32 anim = id;
        sub_DllSangoIntro_00000450(m_74, anim, 0);
        sub_DllSangoIntro_00000458(m_74, anim, 1);
    }
};

#endif
