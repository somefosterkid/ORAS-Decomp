#ifndef UNK_MAIN_VTABLE_005E1100_H
#define UNK_MAIN_VTABLE_005E1100_H
#include "types.h"

#include "proto/sub_0011F074.h"
void sub_00126174(s32 a, s32 b, s32 c);  // return-only (linker inlines the call)
void sub_00139DA4(void *allocation);
void sub_0047C6E0(void *allocation, u32 size);

#include "main/Unk_main_vtable_005E0FD0.h"

struct Unk_main_vtable_005E1100 : Unk_main_vtable_005E0FD0 {
    virtual ~Unk_main_vtable_005E1100();
    virtual void vf7();
    virtual void vf9();
    virtual void vf11(u32 a1);
    virtual void vf12(u32 a1);
    virtual void vf13();
    virtual bool vf14(Unk_main_vtable_005E0FD0_Source *a, u16 b, u32 c, Unk_main_vtable_005E1100_Pair d);
    void *m_allocation;
    u32 m_size;
    u8 unk_20[0xc];  // typeinfer: highest offset the code touches
};

#endif
