#ifndef UNK_MAIN_TAGGEDBASE_H
#define UNK_MAIN_TAGGEDBASE_H

#include "types.h"

#include "proto/sub_00146078.h"
extern void sub_0012403C(u32 handle);
extern int sub_001F60A4(u32 handle, u32 arg);

// base of several classes that keep a tagged handle (bit 0 = flag) at +0x10
class Unk_main_TaggedBase {
public:
    virtual ~Unk_main_TaggedBase();
    virtual s32 vf2(u32 a1, u32 a2);
    virtual void vf3();
    virtual void vf4(u32 a1, u32 a2);
    virtual void vf5(u32 a1, u32 a2);
    virtual void vf6(u32 a1);
    virtual s32 vf7();
    virtual void vf8();
    virtual void vf9(u32 a1);
    virtual int vf10();  // +0x28

    void *m_4;  // +0x4, classgrow: game access sites
    u32 m_8;  // +0x8, classgrow: game access sites
    u32 m_c;  // +0xc, classgrow: game access sites
    u32 m_10;  // tagged handle (bit 0 = flag)
    u8 m_unk14[0x8];
    u8 m_1c;  // +0x1c, landlint_m2c owner fold
    u8 m_unk1D[0x7];
    u32 m_24;
};

#endif
