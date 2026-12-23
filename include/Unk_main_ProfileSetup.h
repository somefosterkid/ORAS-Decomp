// the callees and data of the profile view's setup (code.bin 00341110)
#ifndef UNK_MAIN_PROFILESETUP_H
#define UNK_MAIN_PROFILESETUP_H

#include "types.h"
#include "Unk_main_vtable_005DCDF8.h"

struct Unk_main_ProfileRect {
    f32 left;
    f32 top;
    f32 right;
    f32 bottom;
};

struct Unk_main_ProfilePoint {
    s32 x;
    s32 y;
    void Set(s32 px, s32 py) { x = px; y = py; }
};

struct Unk_main_Work005F4F14 {
    u32 m_0[5];
    Unk_main_ProfilePoint m_14;
    Unk_main_ProfilePoint m_1c;
};

struct Unk_main_ProfileTab {
    u32 m_0;
    u32 m_pane;
    u32 m_8[6];
};

extern "C" {
extern Unk_main_Work005F4F14 data_005F4F14;
extern Unk_main_ProfileTab data_0058BCB0[];
void sub_main_004C66C4(Unk_main_ProfileRect *out, Unk_main_vtable_005DCC80_Target *layout, u32 index, u32 pane);
Unk_main_vtable_005DCEC4 *sub_main_00342950(Unk_main_vtable_005DCEC4 *self, u32 a1, Unk_main_ProfileViewArg *arg,
                                            u32 width, u32 height, u32 a5, s32 a6);
Unk_main_ProfileCursor *sub_main_00343FFC(Unk_main_ProfileCursor *self, u32 a1, Unk_main_ProfileViewArg *arg,
                                          u32 a3, u32 a4, u32 a5, u32 a6);
void sub_main_00342C40(Unk_main_vtable_005DCEFC *self, u8 on);
}

#endif
