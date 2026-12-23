#ifndef INCLUDE_MAIN_UNK_SUB_00469F1C_LIST_H
#define INCLUDE_MAIN_UNK_SUB_00469F1C_LIST_H
#include "types.h"
// View of the list walked by 0x00469F1C: virtual slots 0, 3 and 5 are called.
struct Unk_sub_00469F1C_List {
    virtual u32 Get(u32 index);
    virtual void vf1();
    virtual void vf2();
    virtual u32 GetSub(u32 index);
    virtual void vf4();
    virtual u32 Count();
};
#endif
