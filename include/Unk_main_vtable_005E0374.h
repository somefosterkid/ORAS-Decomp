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
    u8 unk_10[4];
    Unk_main_005E0374_Owner *m_owner;  // +0x14
    u8 unk_18[8];
    Unk_main_005E0374_Target *m_target;  // +0x20
    u8 unk_24[0x81D4];
    u8 *m_buf;  // +0x81F8

    virtual int vf4();  // main:0043F5AC
    virtual int vf8();  // main:0043F674
};

#endif
