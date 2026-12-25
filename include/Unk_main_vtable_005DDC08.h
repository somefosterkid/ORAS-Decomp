#ifndef UNK_MAIN_VTABLE_005DDC08_H
#define UNK_MAIN_VTABLE_005DDC08_H

#include "types.h"

struct Unk_main_vtable_005DDC08_Slot {
    Unk_main_vtable_005DDC08_Slot();  // code.bin 0x00380B48
    void* m_handle;
    u32 m_4;
    u32 m_8;
    u32 m_c;
};

struct Unk_main_vtable_005DDC08_Buffer {
    u32 m_word[6];
};

#include "proto/sub_00139DA4.h"

class Unk_main_vtable_005DDC08 {
public:
    Unk_main_vtable_005DDC08();  // ctorgen g6t1011: code.bin:00380C6C (stores the vptr, in no vtable slot)
    virtual ~Unk_main_vtable_005DDC08();
    virtual void vf2(struct Unk_Owner_004922CC *owner, u32 a2);
    virtual void vf3();
    virtual void vf4(const struct Unk_Desc_004922CC *desc);

    u32 m_4;
    u8 m_unk8[8];
    Unk_main_vtable_005DDC08_Slot m_slot[3];
    Unk_main_vtable_005DDC08_Buffer* m_buffer40;

    void ClearSlot(s32 i);
    void ReleaseSlot(s32 i);
    void ClearAll();
};

#endif
