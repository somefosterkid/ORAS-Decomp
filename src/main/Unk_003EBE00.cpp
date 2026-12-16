//@flags: fpreg
#include "main/Unk_003DB7E0.h"
#include "Unk_MainState.h"

extern "C" void *sub_main_0012BB54(void *p);
extern "C" void sub_main_00108D40(void *a, Unk_003DB7E0 *b);
extern "C" void sub_main_003DA118(Unk_003DB7E0 *o, Unk_003DB7E0_Event *a, s32 b);
extern "C" void sub_main_003DAF38(Unk_003DB7E0 *o, Unk_003DB7E0_Event *a);
extern "C" void sub_main_001DF24C(Unk_003DB7E0_Actor *a);
extern "C" void sub_main_001DF7E4(Unk_003DB7E0_Actor *a);
extern "C" void sub_main_003B6720(void *a, s32 b);

//! 0x003EBE00 sub_main_003EBE00
extern "C" Unk_003DB7E0 *sub_main_003EBE00(Unk_003DB7E0_Event *arg0, s32 arg1, s32 arg2)
{
    void *heap = arg0->m_18;
    Unk_003DB7E0 *o = new (sub_main_0012BB54(heap)) Unk_003EBE00(sub_main_0012BB54(heap));
    sub_main_00108D40(heap, o);
    sub_main_003DA118(o, arg0, arg1);
    sub_main_003DAF38(o, arg0);
    if (!(o->m_27C & 0x100))
        sub_00126174(0, 0, 0);
    sub_main_001DF24C(o->m_20);
    o->m_20->m_a8 |= 0x100;
    sub_main_001DF7E4(o->m_20);
    sub_main_003B6720(o->m_20->m_4c, arg2);
    return o;
}
