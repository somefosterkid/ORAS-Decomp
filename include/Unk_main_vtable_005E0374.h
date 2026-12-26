#ifndef INCLUDE_UNK_MAIN_VTABLE_005E0374_H
#define INCLUDE_UNK_MAIN_VTABLE_005E0374_H

#include "types.h"

// Unk_main_vtable_005E0374: four data-less polymorphic parts (vptrs at +0, +4, +8, +0xC) and a
// big object; the buffer at +0x81F8 is freed by the destructor. Names are guesses; offsets are the game's.

class Unk_main_005E0374_Owner {
public:
    u8 unk_0[0x2E];
    signed char m_2e;
};
class Unk_main_005E0374_Target;
struct Unk_main_004397D0;

// One stored box: six entries of 0xA2 bytes and their used flags.
struct Unk_main_005E0374_Box {
    u8 unk_00[0x18];
    u8 m_entries[6][0xA2];
    u8 m_used[6];
    u8 unk_3ea[6];
};

// The work buffer: the collected entries, then read back as a size-headed packet.
union Unk_main_005E0374_Work {
    u8 m_entries[6][0xA2];
    struct {
        s32 m_0;
        s32 m_size;
        u8 m_data[0x3C4];
    } m_packet;
};
class Unk_main_005E0374_Ctx {
public:
    u8 unk_0[0x1C];
    void *m_1c;
};

class Unk_main_005E0374_P0 {
public:
    virtual void vf0() = 0;
    virtual void vf1() = 0;
    virtual ~Unk_main_005E0374_P0() {}
    virtual int vf4() = 0;
    virtual void vf5() = 0;
    virtual void vf6() = 0;
    virtual void vf7() = 0;
    virtual int vf8() = 0;
    virtual void vf9() = 0;
};
class Unk_main_005E0374_P1 {
public:
    virtual ~Unk_main_005E0374_P1() {}
    virtual void p1vf2() = 0;
};
class Unk_main_005E0374_P2 {
public:
    virtual ~Unk_main_005E0374_P2() {}
    virtual void p2vf2() = 0;
    virtual void p2vf3() = 0;
    virtual void p2vf4() = 0;
    virtual void p2vf5() = 0;
    virtual void p2vf6() = 0;
    virtual void p2vf7() = 0;
};
class Unk_main_005E0374_P3 {
public:
    virtual ~Unk_main_005E0374_P3() {}
};

class Unk_main_vtable_005E0374 : public Unk_main_005E0374_P0,
                                 public Unk_main_005E0374_P1,
                                 public Unk_main_005E0374_P2,
                                 public Unk_main_005E0374_P3 {
public:
    virtual ~Unk_main_vtable_005E0374();
    Unk_main_005E0374_P2 *AsP2() { return this; }
    s8 m_10;  // +0x10, classgrow: game access sites
    u8 unk_11[0x3];
    Unk_main_005E0374_Owner *m_owner;  // +0x14
    u32 m_18;  // +0x18, classgrow: game access sites
    void *m_1c;  // +0x1c, classgrow: game access sites
    Unk_main_005E0374_Target *m_target;  // +0x20
    void *m_24;  // +0x24, classgrow: game access sites
    Unk_main_004397D0 *m_28;  // fieldinfer: +0x28, 6 fn (asm)
    u8 unk_2C[0x4];
    u32 m_30;  // +0x30, classgrow: game access sites
    void *m_34;  // +0x34, classgrow: game access sites
    u32 m_38;  // +0x38, classgrow: game access sites
    u32 m_3c;  // +0x3c, classgrow: game access sites
    u32 m_40;  // +0x40, classgrow: game access sites
    u32 m_44;  // +0x44, classgrow: game access sites
    u32 m_48;  // +0x48, classgrow: game access sites
    u32 m_4c;  // +0x4c, classgrow: game access sites
    u32 m_50;  // +0x50, classgrow: game access sites
    u8 unk_54[0x1];
    u8 m_55;  // +0x55, classgrow: game access sites
    s8 m_56;  // +0x56, classgrow: game access sites
    u8 m_57;  // +0x57, classgrow: game access sites
    u8 m_58;  // +0x58, classgrow: game access sites
    u8 m_59;  // +0x59, classgrow: game access sites
    u8 unk_5A[0x438 - 0x5A];
    Unk_main_005E0374_Box m_boxes[30];
    u8 unk_7a58[4];
    Unk_main_005E0374_Work m_work;  // +0x7A5C
    u8 unk_7e28[4];
    u8 m_7e2c[0x3C0];
    u8 unk_81ec[0xC];
    u8 *m_buf;  // +0x81F8

    virtual int vf4();  // main:0043F5AC
    virtual int vf8();  // main:0043F674
};

#endif
