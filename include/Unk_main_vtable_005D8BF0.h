#ifndef UNK_MAIN_VTABLE_005D8BF0_H
#define UNK_MAIN_VTABLE_005D8BF0_H

#include "types.h"

// The class, its members and their names are guesses.
// Request serializers: pack one request into a buffer and hand it to the peer.

struct Unk_main_Peer;

struct Unk_main_Item {
    u8 m_0[8];
};

// request kind 0x2c
struct Unk_main_Req2C {
    u8 m_pad0[0x10];
    u8 m_10[8];
    u8 m_18[4];
    u8 m_pad1[0x28 - 0x1C];
    u8 m_28[8];
    u8 m_30[8];
    u8 m_pad2[0x40 - 0x38];
    u8 m_40[8];
    u8 m_48[8];
    u8 m_50[2];
    u8 m_pad3[2];
    u8 m_54[0x20];
    u8 m_74[0x20];
    u8 m_94[0x20];
    u8 m_b4[0x20];
};

// request kind 4
struct Unk_main_Req04 {
    u8 m_pad0[8];
    u8 m_08[8];
    u8 m_10[8];
};

struct Unk_main_ItemVec {
    Unk_main_Item *m_begin;
    Unk_main_Item *m_end;
};

struct Unk_main_Req06 {
    u8 m_pad0[8];
    u8 m_08[8];
    u8 m_10[4];
    u8 m_14[8];
    u8 m_1c[0x14];
    u8 m_30[0x14];
    u8 m_44[2];
    u8 m_46[2];
    u8 m_48[0x20];
    Unk_main_ItemVec m_68;
    u8 m_70[8];
    u8 m_78[8];
};

struct Unk_main_Ctx {
    u8 m_pad0[0x58];
    u8 m_58[4];
};

struct Unk_main_Mgr {
    u8 m_pad0[0xC];
    Unk_main_Ctx *m_c;
};

typedef void (*Unk_main_Fn)();

struct Unk_main_Hooks {
    u8 m_pad0[0xC];
    Unk_main_Fn m_0c;
    u8 m_pad1[4];
    Unk_main_Fn m_14;
    u8 m_pad2[0x2C - 0x18];
    Unk_main_Fn m_2c;
    u8 m_pad3[0x88 - 0x30];
    Unk_main_Fn m_88;
    u8 m_pad4[0xAC - 0x8C];
    Unk_main_Fn m_ac;
};

extern Unk_main_Hooks data_00669164;

// holds the session while a request is built
struct Unk_main_Guard {
    u8 m_4[8];
    Unk_main_Guard(u8 *slot);
    virtual ~Unk_main_Guard() { Release(); }
    virtual void Notify(); // key function: the vtable is emitted with it, not here
    void Release();
};

struct Unk_main_Buf {
    u8 m_0[0x40];
    Unk_main_Buf();
    ~Unk_main_Buf();
    void Init(u32 id, int flag);
    bool Open(Unk_main_Peer *peer);
    void SetKind(int kind);
    void Write(const void *p, u32 n);
    void WriteA(const void *p);
    void WriteB(const void *p);
    void WriteC(const void *p);
    void WriteD(const void *p);
    void WriteE(const void *p);
    void WriteF(const void *p);
};

// the part of the object at +0x18 that owns the requests
struct Unk_main_Sender {
    u8 m_pad0[0x20];
    u16 m_20;
    u8 m_pad1[0x12];
    u8 m_34;
    bool Test(u32 mask) const;
    u32 Deliver(Unk_main_Peer *peer, Unk_main_Buf *buf);
    u32 Send06(Unk_main_Peer *peer, const Unk_main_Req06 *r);
    u32 Send04(Unk_main_Peer *peer, const Unk_main_Req04 *r);
    u32 Send0C(Unk_main_Peer *peer, const void *a, const void *b);
    u32 Send2C(Unk_main_Peer *peer, const Unk_main_Req2C *r, const void *b);
};

// the object that owns the sender at +0x18
struct Unk_main_vtable_005D8BF0 {
    u8 m_pad0[0x18];
    Unk_main_Sender m_sender;
    u32 Send06(Unk_main_Peer *peer, const Unk_main_Req06 *r);
    u32 Send04(Unk_main_Peer *peer, const Unk_main_Req04 *r);
    u32 Send0C(Unk_main_Peer *peer, const void *a, const void *b);
    u32 Send2C(Unk_main_Peer *peer, const Unk_main_Req2C *r, const void *b);
    u8 unk_4E[0x12];
    u32 m_60;  // fieldinfer: +0x60, 7 fn (asm)
    s8 m_64;  // fieldinfer: +0x64, 6 fn (asm)
    u8 unk_65[0xb];
    f32 m_70;  // fieldinfer: +0x70, 4 fn (asm)
    u32 m_74;  // fieldinfer: +0x74, 6 fn (asm)
};

#include "proto/sub_0017F058.h"
void sub_00283264();
void sub_00283268();
void sub_00283668();
void sub_002836E0();
void sub_0016239C(Unk_main_Peer *peer, const void *p);

#endif
