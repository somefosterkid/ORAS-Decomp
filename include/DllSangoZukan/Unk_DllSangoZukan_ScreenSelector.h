#ifndef INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_SCREENSELECTOR_H
#define INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_SCREENSELECTOR_H

#include "types.h"
#include "Unk_ZukanScreenHost.h"
#include "Unk_ZukanLink.h"
#include "Unk_DllSangoZukan_vtable_00030A5C.h"

// DllSangoZukan 0x00023098: the object that creates and runs one of five sub-screens. Names are guesses.

// what every sub-screen's constructor takes
struct Unk_DllSangoZukan_ScreenArg {
    Unk_main_Heap *m_0;
    Unk_main_Heap *m_4;
    u32 m_8;
    u32 m_c;
    Unk_ZukanLink *m_10;
    void *m_14;
    void *m_18;
    Unk_DllSangoZukan_ScreenArg() : m_0(0), m_4(0), m_8(0), m_c(0), m_10(0), m_14(0), m_18(0) {}
};
struct Unk_DllSangoZukan_ScreenArg4 : Unk_DllSangoZukan_ScreenArg {
    void *m_1c;
    void *m_20;
    Unk_DllSangoZukan_ScreenArg4() : m_1c(0), m_20(0) {}
};
struct Unk_DllSangoZukan_ScreenArg4Flag : Unk_DllSangoZukan_ScreenArg4 {
    u8 m_24;
    Unk_DllSangoZukan_ScreenArg4Flag() : m_24(0) {}
};

// the common base of the sub-screens: a state byte after the vtable pointer
struct Unk_DllSangoZukan_Screen {
    virtual ~Unk_DllSangoZukan_Screen();
    u8 m_4;
    void SetState(u8 state) { m_4 = state; }
};

struct Unk_DllSangoZukan_ScreenSelector {
    u8 unk_0[0x20];
    Unk_main_Heap *m_20;
    Unk_main_Heap *m_24;
    u32 m_28;
    u32 m_2c;
    u8 unk_30[0x30];
    s32 m_60;  // frame counter, 0..28
    s32 m_64;  // state
    bool m_68;
    u8 unk_69[0x3];
    s32 m_6c;
    s32 m_70;
    u32 m_74;
    u32 m_78;
    u8 unk_7c[0x1c];
    Unk_DllSangoZukan_Member28 m_98;  // resource list
    u8 unk_9c[0x2c];
    Unk_DllSangoZukan_Screen *m_c8;
    Unk_ZukanLink *m_cc;
    u32 m_d0;  // which sub-screen
    u32 m_d4;
};

extern "C" void *sub_DllSangoZukan_00000268(Unk_DllSangoZukan_Member28 *list, int n);
extern "C" void *sub_DllSangoZukan_00000D38(Unk_DllSangoZukan_Member28 *list, int n);
extern "C" Unk_DllSangoZukan_Screen *sub_DllSangoZukan_0000352C(void *mem, const Unk_DllSangoZukan_ScreenArg *arg);
extern "C" Unk_DllSangoZukan_Screen *sub_DllSangoZukan_0001CBF4(void *mem, const Unk_DllSangoZukan_ScreenArg4Flag *arg);
extern "C" Unk_DllSangoZukan_Screen *sub_DllSangoZukan_00022C08(void *mem, const Unk_DllSangoZukan_ScreenArg4 *arg);
extern "C" Unk_DllSangoZukan_Screen *sub_DllSangoZukan_0000F12C(void *mem, const Unk_DllSangoZukan_ScreenArg *arg);
extern "C" Unk_DllSangoZukan_Screen *sub_DllSangoZukan_000092C4(void *mem, const Unk_DllSangoZukan_ScreenArg *arg);
extern "C" void sub_DllSangoZukan_00015BB0(Unk_DllSangoZukan_Screen *screen);

#endif
