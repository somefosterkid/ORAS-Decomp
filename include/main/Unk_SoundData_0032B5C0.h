#ifndef INCLUDE_UNK_SOUNDDATA_0032B5C0_H
#define INCLUDE_UNK_SOUNDDATA_0032B5C0_H
#include "types.h"
#include "main/Unk_sub_main_004C05AC_Arg0.h"
// counted table of loaded data addresses
struct Unk_AddressTable_0032B5C0 {
    u32 m_count;
    const void *m_item[1];
};
// view of the object of sub_main_0032B5C0 (vtable 005DC290, RTTI SoundDataManager): slot 4 gives a file's address
class Unk_SoundData_0032B5C0 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(const void *start, const void *end);
    virtual void vf3();
    virtual const void *vf4(u32 fileId);
    u8 pad_4[0xc];
    Unk_sub_main_004C05AC_Arg0 *m_10;
    u8 pad_14[0x204];
    Unk_AddressTable_0032B5C0 *m_218;
};
#endif
