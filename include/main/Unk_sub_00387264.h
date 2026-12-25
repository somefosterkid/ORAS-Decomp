// The object that creates its Unk_main_vtable_005DDBD0 on first use (code.bin 0x00387264; names guessed).
#ifndef INCLUDE_MAIN_UNK_SUB_00387264_H
#define INCLUDE_MAIN_UNK_SUB_00387264_H

#include "types.h"
#include "Unk_main_vtable_005DDBD0.h"
#include "Unk_main_vtable_005DDA8C.h"

// five floats forwarded from the caller to the object's update
struct Unk_sub_00387264_Params {
    f32 m_0[5];
};

struct Unk_sub_00387264 {
    u8 m_0[0x84];
    void *m_84;  // m_84..m_8c are handed to the object's setup
    s32 m_88;
    s32 m_8c;
    Unk_main_vtable_005DDBD0 *m_90;
};

extern "C" void sub_main_0037DC8C(Unk_main_vtable_005DDBD0 *obj, Unk_main_HeapOwner4 *a, Unk_main_HeapOwner4 *b,
                                  Unk_sub_00387264 *owner, void *a4, s32 a5, s32 a6);
extern "C" void sub_main_0037E5A0(Unk_main_vtable_005DDBD0 *obj, Unk_main_HeapOwner4 *a, Unk_main_HeapOwner4 *b,
                                  s32 a3, Unk_sub_00387264_Params params);

#endif
