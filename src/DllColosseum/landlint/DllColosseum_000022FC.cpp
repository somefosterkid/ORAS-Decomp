//! DllColosseum:0x000022FC sub_DllColosseum_000022FC
#include "types.h"
#include "DllColosseum/sub_DllColosseum_00003038.h"
#include "DllColosseum/sub_DllColosseum_00000268.h"
#include "DllColosseum/sub_DllColosseum_00000300.h"
#include "proto/sub_DllColosseum_00000270.h"
#include "proto/sub_DllColosseum_00000260.h"
#include "DllColosseum/sub_DllColosseum_000030A0.h"
#include "DllColosseum/sub_DllColosseum_00003E8C.h"
#include "DllColosseum/Unk_DllColosseum_vtable_000069C4.h"

static inline void TwinHeld(Unk_DllColosseum_vtable_000069C4 * p, int kHeld)
{
    p->m_ac = kHeld;
}

static inline void SetState000022FC(Unk_DllColosseum_vtable_000069C4 *p, u32 sub, s32 anim)
{
    TwinHeld(p, 1);
    p->m_a4 = sub;
    sub_DllColosseum_00003038(reinterpret_cast<Unk_sub_DllColosseum_00003038_Arg0 *>(p), anim);
}
//! DllColosseum:0x000022FC sub_DllColosseum_000022FC
extern "C" void sub_DllColosseum_000022FC(Unk_DllColosseum_vtable_000069C4 *object)
{
    u8 k80 = 4;
    Unk_DllColosseum_vtable_000069C4* object2 = object;  // needed for the match
    void *ptr;
    s32 anim2;
    void *ptr2;
    ptr = sub_DllColosseum_00000268(object);
    sub_DllColosseum_00000300(ptr,0,1);
    ptr = sub_DllColosseum_00000268(object);
    sub_DllColosseum_00000300(ptr,1,0);
    if (0 == object2->m_a0) {
        s32 anim = object->m_ad == 1 ? 3 : 1;
TwinHeld(object, 1);
object->m_a4 = 0;
sub_DllColosseum_00003038(reinterpret_cast<Unk_sub_DllColosseum_00003038_Arg0 *>(object), anim);
        anim2 = 0x21;
    } else if (object2->m_a0 == 1) {
        SetState000022FC(object, 0, 6);
        anim2 = 0x21;
    } else if (object2->m_a0 == 2) {
        SetState000022FC(object, 2, 8);
        anim2 = 0x27;
    } else {
        SetState000022FC(object, 0, 10);
        anim2 = 0x21;
    }
    ptr2 = sub_DllColosseum_00000268(object2);
    sub_DllColosseum_00000270(ptr2,3,3,0);
    sub_DllColosseum_00000260(object2,3,0,anim2);
    sub_DllColosseum_000030A0(object2,k80);
    sub_DllColosseum_00003E8C(object2,object2->m_78);
    return;
}

