#ifndef INCLUDE_DLLHOLOGRAMMAIL_HMEFFECTNODE_H
#define INCLUDE_DLLHOLOGRAMMAIL_HMEFFECTNODE_H

#include "types.h"

struct Unk_main_Heap;

// Owner data of an effect node: m_4 is a heap id, m_8 a handle (names are guesses).
struct HmEffectOwner {
    u8 unk_0[4];
    Unk_main_Heap *m_4;
    s32 m_8;
};

// The 0x7C-byte creation record copied from a template, then patched.
struct HmEffectParam {
    s32 m_0;
    s32 m_4;
    u8 unk_8[0x68];
    s32 m_70;
    s32 m_74;
    s32 m_78;
};

struct HmEffectNode {
    u8 unk_0[8];
    HmEffectOwner *m_8;
    void *m_c;
    void *m_10;
    void *m_14;
    s32 m_18;
    u8 unk_1c[0x1D];
    u8 m_39;
    u8 unk_3a[0xE];
    void *m_48;
};

extern "C" void *sub_DllHologramMail_00000670(void *dst, const void *src, s32 n);
extern "C" void *sub_DllHologramMail_00000990(void *mem, HmEffectParam *p);
extern "C" void *sub_DllHologramMail_00000998(void *a, s32 b);
extern "C" void sub_DllHologramMail_000009A0(void *a);
extern "C" void sub_DllHologramMail_000009A8(void *a);
extern "C" s32 sub_DllHologramMail_000009B0(void *a);
extern "C" void *sub_DllHologramMail_000005D0(s32 a, s32 b, s32 n);
extern "C" void *sub_DllHologramMail_00000760(void *a, s32 b);
extern "C" u8 *sub_DllHologramMail_00000768(void *a);
extern "C" void *sub_DllHologramMail_00000770(void *a);
extern const u8 g_HmEffectParamTemplate[];

#endif
