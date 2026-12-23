#ifndef INCLUDE_DLLHOLOGRAMMAIL_HMMAILOPEN_H
#define INCLUDE_DLLHOLOGRAMMAIL_HMMAILOPEN_H
#include "types.h"
// Views used by the mail flow's open step (offsets from the code; names are guesses).
struct HmMailOpenText {
    u8 unk_0[0x82f8];
};
struct HmMailOpenSub {
    u8 unk_0[0xc8];
    void *m_c8;
};
struct HmMailOpenPage {
    u8 unk_0[0x5c];
    void *m_5c;
    u8 unk_60[0x2c];
    void *m_8c;
    u8 unk_90[0x19];
    s8 m_a9;
    u8 unk_aa[2];
    void *m_ac;
    u8 unk_b0[0x14];
    HmMailOpenText *m_c4;
    f32 m_c8;
};
struct HmMailOpenView {
    u8 unk_0[0x88];
    HmMailOpenPage *m_88;
    HmMailOpenSub *m_8c;
};
struct HmMailOpenMain {
    u8 unk_0[0xc];
    HmMailOpenText m_c;
    u8 unk_8304[8];
    HmMailOpenView *m_830c;
    u8 unk_8310[4];
    u8 m_8314;
    u8 unk_8315[3];
    f32 m_8318;
    u8 unk_831c[0x29];
    s8 m_8345;
};
#endif
