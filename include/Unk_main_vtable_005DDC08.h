#ifndef UNK_MAIN_VTABLE_005DDC08_H
#define UNK_MAIN_VTABLE_005DDC08_H

#include "types.h"

struct Unk_main_vtable_005DDC08_Slot {
    void* m_handle;
    u32 m_unk4;
    u32 m_unk8;
    u32 m_unkC;
};

struct Unk_main_vtable_005DDC08_Buffer {
    u32 m_word[6];
};

void sub_00139DA4(void* handle);  // releases a slot's handle

class Unk_main_vtable_005DDC08 {
public:
    virtual ~Unk_main_vtable_005DDC08();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();

    u32 m_unk4;
    u8 m_unk8[8];
    Unk_main_vtable_005DDC08_Slot m_slot[3];
    Unk_main_vtable_005DDC08_Buffer* m_buffer40;

    void ClearSlot(s32 i);
    void ReleaseSlot(s32 i);
    void ClearAll();
};

#endif
