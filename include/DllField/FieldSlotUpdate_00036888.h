#ifndef DLLFIELD_FIELDSLOTUPDATE_00036888_H
#define DLLFIELD_FIELDSLOTUPDATE_00036888_H
#include "types.h"
#include "DllField/FieldOwnerTeardown.h"

struct FieldSlotVec3Data
{
    f32 x;
    f32 y;
    f32 z;
};

struct FieldSlotVec3 : public FieldSlotVec3Data
{
    FieldSlotVec3() {}
    FieldSlotVec3(f32 x_, f32 y_, f32 z_)
    {
        x = x_;
        y = y_;
        z = z_;
    }
};

struct FieldSlotRequest
{
    s32 id;
    FieldSlotVec3 pos;
};

class FieldSlotObj_00036888
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual s32 v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23(s32 flag);
};

class FieldSlotUnitObj
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16(s32 flag);
};

// the fields of one FieldOwner entry (size 0xE4) that the slot update reads
struct FieldOwnerUnit
{
    u8 active;
    u8 unk_01[0x13];
    u32 key;
    u8 unk_18[0x14];
    FieldSlotUnitObj* obj;
    u8 unk_30[0x98];
    u8 m_c8;
    u8 unk_c9[0x1B];
};

struct FieldSlotScreen
{
    u8 unk_000[0xA90];
    u8 m_a90;
};

struct FieldSlotWork
{
    u8 unk_000[0x100];
    FieldSlotScreen* m_100;
    u8 unk_104[0x6C];
    FieldOwner* m_170;
};

struct FieldSlot
{
    s32 id;
    FieldSlotObj_00036888* obj;
    u8 done;
};

struct FieldSlotSet
{
    FieldSlotWork* m_00;
    u8 unk_04[0x2C];
    u16 count;
    u8 unk_32[6];
    u32 m_38;
    u8 unk_3c[0x3C];
    FieldSlot* slots;
    void* m_7c;
};

#endif
