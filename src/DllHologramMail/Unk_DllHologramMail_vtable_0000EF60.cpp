//@flags: fpreg
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000EF60.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5E68.h"
#include "main/Unk_sub_003DEB6C.h"   // the heap with slot 13

extern "C" void sub_00139DA4(void *p);
extern "C" void sub_002FF2F8(void *p);
extern "C" void *sub_00453B44(void *p);
extern "C" void sub_0049EEC8();
extern "C" bool sub_0049E884(Unk_main_Heap *heap, Unk_main_Heap *first, Unk_main_Heap *second);

//! DllHologramMail:0x00004690 _ZN35Unk_DllHologramMail_vtable_0000EF60C1EP16ModelSlotContextPvS2_P12Unk_004EAB20S2_
Unk_DllHologramMail_vtable_0000EF60::Unk_DllHologramMail_vtable_0000EF60(ModelSlotContext *context, void *a2, void *a3,
                                                                        Unk_004EAB20 *a4, void *a5)
    : m_4(context), m_20(0), m_24(a3), m_a8(a4)
{
    sub_0049E884(context->m_4, context->m_4, context->m_8);
    Unk_sub_00453A28_Desc desc;
    desc.m_4 = static_cast<Unk_Heap_003DEB6C *>(context->m_4)->vf13();
    desc.m_8 = context->m_c.m_0;
    desc.m_c = context->m_c.m_4;
    desc.m_10 = a5;
    m_8 = new (context->m_4) Unk_sub_00453A28(context->m_4, a2, &desc);
    m_28 = ::new (context->m_8) Unk_main_vtable_005DD6F8(context->m_8, 0x9e, 1);
    m_2c = ::new (context->m_8) Unk_main_vtable_005DD6F8(context->m_8, 0x8c, 1);
    sub_00003C54();
}

//! DllHologramMail:0x000047FC Unk_DllHologramMail_vtable_0000EF60::~Unk_DllHologramMail_vtable_0000EF60@D1
Unk_DllHologramMail_vtable_0000EF60::~Unk_DllHologramMail_vtable_0000EF60()
{
    sub_00003B5C();
    if (m_20) sub_0014EA9C(0, 0, 0);
    m_34->vf4();
    if (m_34) {
        delete m_34;
        m_34 = 0;
    }
    for (int i = 0; i < 15; i++) {
        if (m_30[i * 2]) {
            delete m_30[i * 2];
            m_30[i * 2] = 0;
        }
        sub_00139DA4(*(1 + i * 2 + m_30));
    }
    sub_002FF2F8(m_30);
    if (m_2c) {
        delete m_2c;
        m_2c = 0;
    }
    if (m_28) {
        delete m_28;
        m_28 = 0;
    }
    if (m_8) {

        ::operator delete(sub_00453B44(m_8));
        m_8 = 0;
    }
    sub_0049EEC8();
}
