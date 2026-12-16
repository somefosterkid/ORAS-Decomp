#ifndef DLLFIELDEVENTSKATEPIPE_SKATEPIPE_H
#define DLLFIELDEVENTSKATEPIPE_SKATEPIPE_H

#include "types.h"

// imports of the module (veneers), named by address; the object is the field's event context
struct SkatePipeCtx;
struct SkatePipeOwner {
    u8 unk_00[0x1a0];
    u32 m_1a0;
};
struct SkatePipeCmd {
    u16 a;
    u8 b;
    u8 c;
};
struct SkatePipeSub {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u32 a, u32 b);
    u8 unk_04[8];
    SkatePipeCtx *m_0c;
};

SkatePipeSub *f_DllFieldEventSkatePipe_00000248(SkatePipeOwner *owner);
int f_DllFieldEventSkatePipe_00000200(SkatePipeCtx *ctx);
void f_DllFieldEventSkatePipe_00000220(u32 a, u32 b, s32 c, u32 d);
void f_DllFieldEventSkatePipe_000002F0(SkatePipeCtx *ctx);
void f_DllFieldEventSkatePipe_00000218(SkatePipeCtx *ctx, u32 a, u32 b);
int f_DllFieldEventSkatePipe_00000180(SkatePipeCtx *ctx);
u32 f_DllFieldEventSkatePipe_00000188(SkatePipeCtx *ctx);
void f_DllFieldEventSkatePipe_000002F8(SkatePipeCtx *ctx, u32 a);
void f_DllFieldEventSkatePipe_00000300(SkatePipeCtx *ctx, u32 a);
void f_DllFieldEventSkatePipe_00000308(SkatePipeCtx *ctx, u32 a);
void f_DllFieldEventSkatePipe_00000310(SkatePipeCtx *ctx, u32 a);
void f_DllFieldEventSkatePipe_00000318(SkatePipeCtx *ctx, u32 a, u32 b);

// Unknown base, imported: its constructor (0x288) and destructor (0x228) are in another module.
struct Unk_DllFieldEventSkatePipe_import {
    Unk_DllFieldEventSkatePipe_import();
    virtual ~Unk_DllFieldEventSkatePipe_import();
    u8 unk_04[0x14];
};

// the part both pipe classes share (slots 2-5 of both vtables are theirs)
struct Unk_DllFieldEventSkatePipe_base : Unk_DllFieldEventSkatePipe_import {
    Unk_DllFieldEventSkatePipe_base()
        : m_18(0), m_1c(0), m_20(0), m_28(0), m_2e(0) {}
    virtual ~Unk_DllFieldEventSkatePipe_base() {}
    SkatePipeOwner *m_18;
    SkatePipeSub *m_1c;
    SkatePipeCtx *m_20;
    u32 m_24;
    u8 m_28;
    u8 unk_29;
    u16 m_2a;
    u8 m_2c;
    u8 m_2d;
    u8 m_2e;
    u8 m_2f;

    void Setup(SkatePipeOwner *owner);
    bool Request(SkatePipeCmd value);
};

struct Unk_DllFieldEventSkatePipe_vtable_000021BC : Unk_DllFieldEventSkatePipe_base {
    Unk_DllFieldEventSkatePipe_vtable_000021BC();
    virtual ~Unk_DllFieldEventSkatePipe_vtable_000021BC();
    virtual int vf6();
    virtual void vf7();
    virtual int vf8();
    virtual void vf5();  // slot 5 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf6_();  // slot 6 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf7_();  // slot 7 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf8_();  // slot 8 (typeinfer: vtable of 9 slots in the binary)
    u8 m_30;
};

struct Unk_DllFieldEventSkatePipe_vtable_000021E8 : Unk_DllFieldEventSkatePipe_base {
    Unk_DllFieldEventSkatePipe_vtable_000021E8();
    virtual ~Unk_DllFieldEventSkatePipe_vtable_000021E8();
    virtual int vf6();
    virtual void vf7();
    virtual int vf8();
    virtual void vf5_();  // slot 5 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf6__();  // slot 6 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf7__();  // slot 7 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf8__();  // slot 8 (typeinfer: vtable of 9 slots in the binary)
    u8 m_30;
    u8 unk_31;
    u16 m_32;
};

// a class of this module (its vtable has no type information); the deleting destructor is at 0708
struct Unk_DllFieldEventSkatePipe_action_00000708 : Unk_DllFieldEventSkatePipe_base {
    virtual ~Unk_DllFieldEventSkatePipe_action_00000708();
};

// a class of this module (its vtable has no type information); the deleting destructor is at 0DAC
struct Unk_DllFieldEventSkatePipe_action_00000DAC : Unk_DllFieldEventSkatePipe_base {
    virtual ~Unk_DllFieldEventSkatePipe_action_00000DAC();
    bool Poll();
    u32 m_30;
};

// a class of this module (its vtable has no type information); the deleting destructor is at 1128
struct Unk_DllFieldEventSkatePipe_action_00001128 : Unk_DllFieldEventSkatePipe_base {
    virtual ~Unk_DllFieldEventSkatePipe_action_00001128();
    bool Start();
    u8 m_30;
    u8 unk_31[3];
    u32 m_34;
    u8 unk_38[6];
    SkatePipeCmd m_3e;
};

// a class of this module (its vtable has no type information); the deleting destructor is at 189C
struct Unk_DllFieldEventSkatePipe_action_0000189C : Unk_DllFieldEventSkatePipe_base {
    virtual ~Unk_DllFieldEventSkatePipe_action_0000189C();
    bool Start();
    u8 m_30;
    u8 unk_31[3];
    u32 m_34;
    u32 m_38;
    u8 unk_3c[2];
    SkatePipeCmd m_3e;
    u32 m_44;
};

#endif
