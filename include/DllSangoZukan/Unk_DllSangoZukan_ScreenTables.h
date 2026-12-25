#ifndef DLLSANGOZUKAN_SCREENTABLES_H
#define DLLSANGOZUKAN_SCREENTABLES_H

#include "types.h"
#include "Vec3.h"
#include "DllSangoZukan/Unk_DllSangoZukan_000094FC.h"

// Data of the Zukan list screen's setup (DllSangoZukan:0x00010980). Only offsets and widths are the game's.

// text window settings, read from the window, changed and written back (0x4c bytes)
struct Unk_ZukanWindowParam {
    u8 unk_0[0x3c];
    u16 m_3c;
    u16 m_3e;
    u8 m_40[4];
    u8 m_44[4];
    u8 m_48[3];
    u8 unk_4b;
};

// the settings of the two text windows, side by side on the stack
struct Unk_ZukanWindowParams {
    Unk_ZukanWindowParam m_first;
    Unk_ZukanWindowParam m_second;
};

// one row of the reel's settings (0x38 bytes)
struct Unk_ZukanReelSetting {
    u32 unk_0;
    u32 m_msg;  // +0x4
    u32 unk_8;
    u32 m_c;
    u32 unk_10[4];
    u32 m_20;
    u32 unk_24;
    u32 m_28;
    u32 m_2c;
    u32 m_30;
    u32 m_34;
};

struct Unk_ZukanReelSettings {
    Unk_ZukanReelSetting m_rows[9];
    u32 m_panes[6];  // +0x1f8
};

struct Unk_ZukanStreamIds {
    u32 m_id[2];
};

// constants at 0x0002C000
struct Unk_ZukanScreenConsts {
    u8 unk_0[0x3c];
    Unk_ZukanStreamIds m_streams;  // +0x3c
};

struct Unk_ZukanScreenCamera {
    Vec3 m_position;
    Vec3 m_up;
    Vec3 m_target;
};

// the module's first .bss words at 0x00037E68: guard words of the function-local statics and a table pointer
struct Unk_ZukanStaticGuards {
    u8 unk_0[0x14];
    u32 m_camera;  // +0x14
    u32 m_panes;   // +0x18
    u8 unk_1c[0x8];
    u32 m_kinds;   // +0x24: guard of the kinds table (0x8520)
    const f32 *m_pagePos;  // +0x28: scroll positions of the three pages of the search screen (0x5820)
};

// the pane list of the second window; six words are filled at first use
struct Unk_ZukanPaneList {
    u8 unk_0[0x20];
    u32 m_20;
    u32 m_24;
    u32 m_28;
    u32 m_2c;
    u32 m_30;
    u32 m_34;
};

#endif
