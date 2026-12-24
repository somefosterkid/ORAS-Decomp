#ifndef UNK_DLLFIELD_0003B7B4_H
#define UNK_DLLFIELD_0003B7B4_H

#include "types.h"
#include "Vec3.h"
#include "main/Unk_sub_main_004CCFD8_Arg0.h"

// The object DllField 0x0003B7B4 updates and the classes it reaches; names are unknown.

// A transform of one entry of the resource, read by sub_DllField_0008461C.
struct Unk_DllField_0003B7B4_Xform {
    u8 unk_0[0x90];
};

struct Unk_DllField_0003B7B4_Entry {
    u8 unk_0[0x30];
    Unk_DllField_0003B7B4_Xform m_30;
    const char *m_c0;  // the entry's name
};

// The object behind +0x4c8.
struct Unk_DllField_0003B7B4_Owner {
    u8 unk_0[0x24c];
    u32 m_24C;
};

// The member at +0x34c: it has a vtable; only the two slots called here are known.
class Unk_DllField_0003B7B4_Model {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual u32 GetNum();                             // +0x58
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual bool SetMtx(u32 index, const Mtx34 &mtx);  // +0x70

    u8 unk_4[0x178];
};

#endif
