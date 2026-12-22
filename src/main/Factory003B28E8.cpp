//@flags: fpreg
#include "types.h"
#include "Unk_ActorState.h"
#include "DllBattle/Unk_DllBattle_vtable_000E4E54.h"
#include "main/Unk_main_003B3C70.h"

extern Unk_main_003B3C70_Owner* sub_003B285C(void* mem, void* heap, void* a);
extern void sub_0011F5FC(void*, u32, u32);
extern void sub_0014F840(void*);
extern void sub_003B42A0(void*, u32, u32);
extern void sub_003B2A48(void*, u32);
extern void sub_003B2ED0(void*);
extern void sub_003B51C0(void*);
extern void sub_003B2C14(void*, u32);
extern void sub_003B32A4(void*, u32);
extern void sub_003B3270(void*, u32);
extern void sub_003B323C(void*, u32);
extern void sub_003B3368(void*, u32);
extern void sub_003B339C(void*, u32);
extern void sub_003B3588(void*, u32);
extern void sub_003B393C(void*, u32);
extern void sub_003AB72C(u32, u32, u32);

//! 0x003B28E8 sub_003B28E8
Unk_main_003B3C70_Owner* sub_003B28E8(Unk_main_Heap *heap, void* a)
{
    if (sub_00153310(a) != 0x122 && sub_00153310(a) != 0x123) {
        sub_003AB72C(0, 0, 0);
    }
    void* mem = sub_001235A8(0x10, heap);
    Unk_main_003B3C70_Owner* r;
    if (mem) {
        r = sub_003B285C(mem, heap, a);
    } else {
        r = 0;
    }
    sub_0011F5FC(r, 0x124, 0);
    sub_0014F840(r);
    sub_003B3C70(r);
    sub_003B42A0(r, 8, 4);
    sub_003B2A48(r, 0);
    sub_003B2ED0(r);
    sub_003B51C0(r);
    sub_003B2C14(r, 0);
    sub_003B32A4(r, 0);
    sub_003B3270(r, 0);
    sub_003B323C(r, 0);
    sub_003B3368(r, 0);
    sub_003B339C(r, 0);
    sub_003B3588(r, 0);
    sub_003B393C(r, 0);
    return r;
}
