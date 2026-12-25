#ifndef UNK_MAIN_TAGGEDBASE_H
#define UNK_MAIN_TAGGEDBASE_H
#include "types.h"
#include "proto/sub_00146078.h"
extern void sub_0012403C(u32 handle);
extern int sub_001F60A4(u32 handle, u32 arg);

// polymorphic base with the destructor at code.bin 0x0036EB94 (vtable 0x005DD46C, gfl::fs::File)
class Unk_sub_main_0036EB94 {
public:
    Unk_sub_main_0036EB94() : m_4(0) {}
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

// The file stream of the system library, as its table of vtables at code.bin 0x005D4868 shows it: the two
// directions share one virtual base (nine offsets in front of the vtable), the library's stream joins them and
// keeps the handle, and the stream used here derives from it. The names are guesses.
class Unk_FsStreamBase {
public:
    virtual ~Unk_FsStreamBase() {}
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4() = 0;
    virtual void vf5() = 0;
    virtual void vf6() = 0;
    virtual void vf7() = 0;
    virtual void vf8() = 0;
    virtual void vf9() = 0;
};
class Unk_FsInputStream : public virtual Unk_FsStreamBase {};
class Unk_FsOutputStream : public virtual Unk_FsStreamBase {};
class Unk_FsStream : public Unk_FsInputStream, public Unk_FsOutputStream {};

// the handle and the position data
class Unk_FsFileBase {
public:
    Unk_FsFileBase() : m_8(0), m_c(0), m_10(0), m_14(0), m_18(0) {}
    ~Unk_FsFileBase() { Close(); }
    __forceinline void Close() {
        u32 t = m_8;
        if ((t & ~1u) != 0) {
            if (t & 1)
                sub_00146078();
            sub_0012403C(m_8 & ~1u);
            m_8 = 0;
        }
    }
    u32 m_8;  // +0x8 of the stream, tagged handle (bit 0 = flag)
    u32 m_c;
    u32 m_10;
    u32 m_14;
    u32 m_18;
};

class Unk_FsFileStream : public Unk_FsStream, public Unk_FsFileBase {
public:
    virtual ~Unk_FsFileStream();  // 0x001F4238
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
};
#endif
