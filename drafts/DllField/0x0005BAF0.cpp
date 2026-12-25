//@flags: fpreg
//! DllField:0x0005BAF0 sub_DllField_0005BAF0
#include "types.h"
#include "HeapNew.h"
#include "DllField/sub_DllField_00000C20.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_vtable_000043C0.h"
struct Unk_main_Heap;
extern "C" u8 *sub_DllField_00001048(void);
extern "C" s32 sub_DllField_0008C078(u8 *);
extern "C" u8 *sub_DllField_000022B8(s32, s32);
extern "C" void sub_DllField_00000330(void *, void *, void *);
extern "C" s32 sub_DllField_00000C10(s32, s32);
extern "C" Unk_main_Heap *sub_DllField_00000C18(void *);
extern "C" void sub_DllField_00000C28(void *, void *);
extern s32 data_005F46D0;
extern "C" s32 sub_DllField_000E5DC8(const void *);
extern "C" void sub_DllField_00002940(u8 *);
extern "C" void sub_DllField_000030B0(void *, s32, u8 *);

//! DllField:0x0005BAF0 sub_DllField_0005BAF0
extern "C" s32 sub_DllField_0005BAF0(s32 unused, u8 *arg1) {
    s32 kind = *(s32 *)(arg1 + 4);
    u8 *work;
    s32 value;
    work = sub_DllField_00001048();
    u8 *sys0C = *(u8 **)(work + 0xC);
    u8 *field = *(u8 **)(sys0C + 0x48);
    u8 *item = sub_DllField_000022B8(sub_DllField_0008C078(field), kind);
    if (item != 0) {
        void *sys = *(void **)(sys0C + 0x18);
        value = sub_DllField_00000C10(data_005F46D0, 0);
        Unk_DllFieldEventPlayer_vtable_000043C0 *ev = new (sub_DllField_00000C18(sys)) Unk_DllFieldEventPlayer_vtable_000043C0(sub_DllField_00000C18(sys));
        ev->m_14 = value;
        sub_DllField_00000C28(sys, ev);
        sub_DllField_000030B0(ev, sub_DllField_000E5DC8(field), item);
        sub_DllField_00002940(work);
    } else {
        sub_DllField_00000330(0, 0, 0);
    }
    return 0;
}
