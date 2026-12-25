#ifndef MAIN_UNK_MAIN_FILESTREAM_0041457C_H
#define MAIN_UNK_MAIN_FILESTREAM_0041457C_H
#include "types.h"
extern "C" s32 sub_main_00123FA8(u32 *handle, const u16 *path, u32 mode);
extern "C" void sub_main_00146078();
extern "C" void sub_main_0012403C(u32 handle);
// The stack file object of sub_main_0041457C; the names are guesses.
struct Unk_main_FileBase_0041457C {
    u32 m_0;  // tagged handle (bit 0 = flag)
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    Unk_main_FileBase_0041457C() : m_0(0), m_4(0), m_8(0), m_c(0), m_10(0) {}
    ~Unk_main_FileBase_0041457C() { Close(); }
    s32 Open(const u16 *path, u32 mode) {
        m_c = 0;
        m_10 = 0;
        m_4 = 0;
        m_8 = 0;
        return sub_main_00123FA8(&m_0, path, mode);
    }
    void Close() {
        if ((m_0 & ~1u) != 0) {
            if (m_0 & 1) {
                sub_main_00146078();
            }
            sub_main_0012403C(m_0 & ~1u);
            m_0 = 0;
        }
    }
};
class Unk_main_IStream_0041457C {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};
// the level in between: the game's table of tables has the final virtual base entry at index 3
class Unk_main_InStream_0041457C : public virtual Unk_main_IStream_0041457C {
};

class Unk_main_FileStream_0041457C : public Unk_main_FileBase_0041457C, public Unk_main_InStream_0041457C {
public:
    Unk_main_FileStream_0041457C() {}
};
#endif
