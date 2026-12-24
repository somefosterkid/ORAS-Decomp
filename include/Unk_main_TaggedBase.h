#ifndef UNK_MAIN_TAGGEDBASE_H
#define UNK_MAIN_TAGGEDBASE_H
#include "types.h"
#include "proto/sub_00146078.h"
extern void sub_0012403C(u32 handle);
extern int sub_001F60A4(u32 handle, u32 arg);

// polymorphic base with the destructor at code.bin 0x0036EB94 (vtable 0x005DD46C, gfl::fs::File)
class Unk_sub_main_0036EB94 {
public:
    virtual ~Unk_sub_main_0036EB94();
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
};

// the file stream at +0x8 (destructor code.bin 0x001F4238): a tagged handle (bit 0 = flag) at +0x8 of it
class Unk_sub_main_001F4238 {
public:
    ~Unk_sub_main_001F4238();
    __forceinline void Close() {
        u32 t = m_10;
        if ((t & ~1u) != 0) {
            if (t & 1)
                sub_00146078();
            sub_0012403C(m_10 & ~1u);
            m_10 = 0;
        }
        m_24 = 0;
    }
    u32 m_8;  // +0x8, classgrow: game access sites
    u32 m_c;  // +0xc, classgrow: game access sites
    u32 m_10;  // tagged handle (bit 0 = flag)
    u8 m_unk14[0x24 - 0x14];
    u32 m_24;
};

// base of several classes that keep a tagged handle (bit 0 = flag) at +0x10
class Unk_main_TaggedBase : public Unk_sub_main_0036EB94, public Unk_sub_main_001F4238 {
};
#endif
