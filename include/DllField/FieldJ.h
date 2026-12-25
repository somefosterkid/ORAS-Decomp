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
    virtual void vfPad();
    u8 m_04[0x70];
};

// second base of the host: the game's thunks adjust this by -0x74 and store into the host
struct FieldIf74
{
    virtual bool vfSet8d(int, u8 v);
    virtual bool vfSet89(int, u8 v);
    virtual bool vfSet80(int, u8 v);
    virtual bool vfSet91(int, u8 v);
    u8 m_04[8];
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
    virtual bool vfSet8d(int, u8 v);
    virtual bool vfSet89(int, u8 v);
    virtual bool vfSet80(int, u8 v);
    virtual bool vfSet91(int, u8 v);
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

struct FieldEvEntry;

struct FieldEvGameSys
{
    u8 m_00[0x8a4];
    FieldEvEntry* m_8a4;
    u8 m_8a8[0xc];
    FieldEvMgr* m_8b4;
};

struct FieldRes;

struct FieldResSlot
{
    FieldEvGameSys* m_00;
    FieldRes* m_04;
};

struct FieldEvCtx
{
    FieldEvGameSys* m_00;
    u8 m_04[4];
    s32 m_08;
    FieldEvSlot m_0c;
    u8 m_14[8];
    FieldResSlot m_1c;
};

// command context that receives the found partner at +0xc
struct FieldCmdFound
{
    FieldEvGameSys* m_00;
    u8 m_04[8];
    FieldEvGameSys* m_0c;
};

void sub_004E3B48(FieldEvMgr* mgr, FieldEvGameSys* g);

u16 sub_0048AF80(u32 a);
void f_DllField_00068264(FieldEvGameSys* g, FieldRes* r, u32 a);
void f_DllField_00068164(FieldEvGameSys* g, FieldRes* r);
void sub_003FB1B4(FieldEvGameSys* g, u32 a, u32 b);
int sub_004CE1BC(FieldEvGameSys* g);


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
