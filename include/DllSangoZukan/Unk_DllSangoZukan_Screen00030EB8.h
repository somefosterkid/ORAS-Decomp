#ifndef INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_SCREEN00030EB8_H
#define INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_SCREEN00030EB8_H
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_ScreenSelector.h"
struct Unk_main_Heap;
struct Unk_ZukanLink;
#include "Unk_DllSangoZukan_vtable_00030A5C.h"
// DllSangoZukan: the sub-screen with vtable 00030EB8 and its owner (000263BC). Names are guesses.
struct Unk_DllSangoZukan_Screen00030EB8 : public Unk_DllSangoZukan_Screen {
    Unk_DllSangoZukan_ScreenArg4 m_8;
    u32 m_2c;
    u32 m_30;
    u32 m_34;
    u32 m_38;
    u32 m_3c;
    u32 m_40;
    u32 m_44;
    u32 m_48;
    u32 m_4c;
    u32 m_50;
    u32 m_54;
    u32 m_58;
    u8 m_5c;
    u32 m_60;
    u8 m_64;
    u8 m_65;
    u8 m_66;
    u8 m_67;
    u8 m_68;
    explicit Unk_DllSangoZukan_Screen00030EB8(const Unk_DllSangoZukan_ScreenArg4 &arg)
        : m_8(arg), m_2c(0), m_30(0), m_34(0), m_38(0), m_3c(0), m_40(0), m_44(0), m_48(0), m_4c(0), m_50(0),
          m_54(0), m_58(0), m_5c(0), m_60(0), m_64(0), m_65(0), m_66(0), m_67(0), m_68(0) {
        m_4 = 0;
    }
    virtual ~Unk_DllSangoZukan_Screen00030EB8();
};
struct Unk_DllSangoZukan_ScreenOwner000263BC {
    u8 unk_0[0x20];
    Unk_ZukanScreenHost *m_20;
    Unk_main_Heap *m_24;
    u32 m_28;
    void *m_2c;
    u8 unk_30[0x20];
    Unk_ZukanLink *m_50;
    u8 unk_54[0xc];
    s32 m_60;  // frame counter, 0..28
    s32 m_64;  // state
    bool m_68;
    u8 unk_69[0x2f];
    Unk_DllSangoZukan_Member28 m_98;  // resource list
    void *m_9c;
    u8 unk_a0[0x24];
    Unk_DllSangoZukan_Screen *m_c4;
};
#endif
