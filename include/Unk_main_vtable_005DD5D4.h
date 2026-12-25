#ifndef UNK_MAIN_VTABLE_005DD5D4_H
#define UNK_MAIN_VTABLE_005DD5D4_H

#include "types.h"
#include "main/WaitMgr.h"

// Names are guesses; the offsets are the game's.
struct Unk_main_Heap;
class Unk_main_vtable_005DD5D4_Ref {
public:
    virtual void vf0();
    virtual void vf1();
};

struct Unk_main_vtable_005DD5D4_Count {
    u8 m_pad0[0xc];
    s32 m_c;
};

struct Unk_main_vtable_005DD5D4_Arg {
    Unk_main_vtable_005DD5D4_Ref* m_0;
    u8 m_pad4[0xc];
    Unk_main_vtable_005DD5D4_Count* m_10;
};

struct Unk_main_vtable_005DD5D4_Global {
    u8 m_pad0[0x6c];
    void (*m_6c)(void*);
};

// RTTI: gfl::base::IThreadManageCallback; told when a thread of the manager starts or ends
class Unk_iface_gfl_base_IThreadManageCallback {
public:
    virtual void vf2(Unk_main_vtable_005DD5D4_Arg* arg) = 0;
    virtual void vf3(Unk_main_vtable_005DD5D4_Arg* arg) = 0;
};

// one file of the manager (0x10 bytes; code.bin 0x0036E250 frees them)
struct Unk_main_vtable_005DD5D4_File {
    s32 m_0;  // -1: no file
    Unk_main_vtable_005DD5D4_Ref* m_4;
    u32 m_8;
    u32 m_c;
    void Clear() {
        if (m_4 != 0) {
            m_4->vf1();
            m_4 = 0;
        }
        m_8 = 0;
        m_0 = -1;
        m_c = 0;
    }
};

// RTTI: gfl::fs::FileReadManager : gfl::base::ThreadManager (WaitMgr) at +0x0, IThreadManageCallback at +0x20
class Unk_main_vtable_005DD5D4 : public WaitMgr, public Unk_iface_gfl_base_IThreadManageCallback {
public:
    virtual ~Unk_main_vtable_005DD5D4();
    bool sub_001234B0(u32 id);  // the file id is there
    void sub_0011C844(Unk_main_Heap *heap, u32 id, u32 a3);
    virtual void vf2(Unk_main_vtable_005DD5D4_Arg* arg);
    virtual void vf3(Unk_main_vtable_005DD5D4_Arg* arg);
    void *m_24;  // +0x24, classgrow: game access sites
    u8 m_28;  // +0x28, classgrow: game access sites
    u8 unk_29[0x3];
    Unk_main_vtable_005DD5D4_File *m_2c;  // +0x2c, the files; m_30 of them
    u32 m_30;  // +0x30
};

#endif
