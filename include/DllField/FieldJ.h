#ifndef DLLFIELD_FIELDJ_H
#define DLLFIELD_FIELDJ_H

#include "types.h"

struct FieldVArg
{
    u8 m_00[0xc];
    u8 m_0c;
    u32 m_10;
};

// polymorphic field object whose vtable slots are only known by index
class FieldVObj
{
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(FieldVArg* a);
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(FieldVArg* a);
};

// object with a secondary base at 0x74 (the game calls through that base)
// same slot layout, slot 7 takes a second argument
class FieldVObj2
{
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(FieldVArg* a, u32 b);
};

struct FieldPad74
{
    u8 m_00[0x74];
};

struct FieldIf74
{
    u8 m_00[0xc];
};

struct FieldHost74 : FieldPad74, FieldIf74
{
    u8 m_80;
    u8 m_81[8];
    u8 m_89;
    u8 m_8a[3];
    u8 m_8d;
    u8 m_8e[3];
    u8 m_91;
};

// event slot written at +0xc of an event context (tag pointer, kind, id)
struct FieldEvSlot
{
    const void* m_00;
    u8 m_04;
    u16 m_06;
    FieldEvSlot* Set(const void* tag, u8 kind);
};

struct FieldEvMgr;

struct FieldGameSys
{
    u8 m_00[0x8b4];
    FieldEvMgr* m_8b4;
};

struct FieldEvCtx
{
    FieldGameSys* m_00;
    u8 m_04[8];
    FieldEvSlot m_0c;
};

void sub_004E3B48(FieldEvMgr* mgr, FieldGameSys* g);

u16 sub_0048AF80(u32 a);


extern const u8 data_000F4930[];
extern const u8 data_000F4932[];
extern const u8 data_000F4934[];
extern const u8 data_000F4936[];
extern const u8 data_000F4938[];
extern const u8 data_000F493C[];
extern const u8 data_000F493E[];
extern const u8 data_000F493A[];
extern const u8 data_000F494B[];
extern const u8 data_000F494E[];
extern const u8 data_000F4951[];
extern const u8 data_000F4954[];
extern const u8 data_000F495A[];

#endif
