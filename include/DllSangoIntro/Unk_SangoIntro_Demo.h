#ifndef INCLUDE_DLLSANGOINTRO_UNK_SANGOINTRO_DEMO_H
#define INCLUDE_DLLSANGOINTRO_UNK_SANGOINTRO_DEMO_H
#include "DllSequence/Unk_SeqDemo.h"

// The screen object of DllSangoIntro:0x00003A08, a sibling of the DllSangoStaffroll/DllFieldDemo/DllPorocCase
// ones. Names are guesses from the use.
struct Unk_SangoIntro_Config {
    u8 m_0[0x18];
    void *m_18;                  // sequence of the second player
};

struct Unk_SangoIntro_Demo : Unk_SeqDemo_Screen<Unk_SangoIntro_Config> {
    u8 m_b0;
    u8 m_b1[7];
    void *m_b8;                  // sequence of the first player
    void *m_bc;                  // the second player, only built when m_c4 is set
    u8 m_c0[4];
    bool m_c4;

    // the ten handlers of the players, in table order (DllSangoIntro:0x00008000)
    void Handler0();
    void Handler1();
    void Handler2();
    void Handler3();
    void Handler4();
    void Handler5();
    void Handler6();
    void Handler7();
    void Handler8();
    void Handler9();
};

struct Unk_SangoIntro_HandlerTable {
    void (Unk_SangoIntro_Demo::*m_handler[10])();
};
extern "C" const Unk_SangoIntro_HandlerTable data_DllSangoIntro_00008000;
#endif
