// The object DllField row 0x00038AA0 selects an entry on (its member at +0x1fc).
#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_00038AA0_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_00038AA0_H
#include "types.h"

struct Unk_DllField_00038AA0_List {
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
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9C();
    virtual s32 GetCount();             // vtable +0xa0
    virtual void vfA4();
    virtual s32 Find(u32 id);           // +0xa8
    virtual void vfAC();
    virtual s32 Select(s32 index);      // +0xb0
};

struct Unk_DllField_00038AA0 {
    u8 unk_00[0x1fc];
    Unk_DllField_00038AA0_List *m_1fc;
};

extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern u32 data_DllField_0014223C[];
#endif
