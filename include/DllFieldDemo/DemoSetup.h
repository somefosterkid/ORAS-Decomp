#ifndef INCLUDE_DLLFIELDDEMO_DEMOSETUP_H
#define INCLUDE_DLLFIELDDEMO_DEMOSETUP_H

#include "DllSangoIntro/IntroSetup.h"

// The same layout as IntroCam, but copied as one block here (no user-declared operator=).
struct DemoCam {
    Vec3 pos;
    Vec3 tgt;
    f32 unk_18;
    f32 unk_1C;
};

// Like IntroOpt, but with a user-declared copy constructor: DllFieldDemo:000019FC copies it member by member.
struct DemoOpt {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_C;
    bool m_10;
    u8 unk_11[3];
    DemoOpt() {}
    DemoOpt(const DemoOpt &o) : m_0(o.m_0), m_4(o.m_4), m_8(o.m_8), m_C(o.m_C), m_10(o.m_10) {}
};

struct DemoDesc {
    DemoCam cam;
    DemoOpt opt;
};

// The default scene description sits at +0x78 of the module's table (DllFieldDemo:000019FC).
struct DemoData {
    u8 unk_0[0x78];
    DemoDesc desc;
};

// The object at +0xb8 of the demo work; only its allocation size is known.
struct DemoBoard {
    u8 unk_0[0x188];
};

#endif
