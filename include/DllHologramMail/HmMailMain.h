#ifndef INCLUDE_DLLHOLOGRAMMAIL_HMMAILMAIN_H
#define INCLUDE_DLLHOLOGRAMMAIL_HMMAILMAIN_H

#include "types.h"

// Holder of the s32 handle at +0x88 (a view object; names are guesses).
struct HmMailViewRef {
    u8 unk_0[0x88];
    void *m_88;
};

// The mail flow object: fields live past 0x8000 (offsets from the code).
struct HmMailMain {
    u8 unk_0[0x8304];
    void *m_8304;
    u8 unk_8308[4];
    HmMailViewRef *m_830c;
    u8 unk_8310[4];
    u8 m_8314;
};

extern "C" s32 sub_DllHologramMail_00000900(void *a);
extern "C" void sub_DllHologramMail_00000908(void *a);
extern "C" void sub_DllHologramMail_00000910(void *a);
extern "C" void sub_DllHologramMail_00000918(void *a);
extern "C" void sub_DllHologramMail_0000A9D4(HmMailMain *a);

#endif
