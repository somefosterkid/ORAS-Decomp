//@flags: fpreg
// written by g6t769 (vtstructor family): more DllHeading parts on LytUtil

#include "proto/sub_00139404.h"
#include "proto/sub_00372174.h"
#include "DllHeading/Unk_DllHeading_vtable_000152FC.h"
#include "DllHeading/Unk_DllHeading_vtable_000152EC.h"
#include "DllHeading/Unk_DllHeading_vtable_000152A0.h"

//! DllHeading:0x00009BDC _ZN30Unk_DllHeading_vtable_000152FCD1Ev
//! DllHeading:0x00009B88 _ZN30Unk_DllHeading_vtable_000152FCD0Ev
Unk_DllHeading_vtable_000152FC::~Unk_DllHeading_vtable_000152FC()
{
    void* res = m_c->m_18;
    sub_00139404(res, m_10);
    sub_00372174(res, m_18);
    sub_00372174(res, m_14);
}

//! DllHeading:0x00008F74 _ZN30Unk_DllHeading_vtable_000152ECD1Ev
//! DllHeading:0x00008F18 _ZN30Unk_DllHeading_vtable_000152ECD0Ev
Unk_DllHeading_vtable_000152EC::~Unk_DllHeading_vtable_000152EC()
{
    void* res = m_c->m_18;
    sub_00139404(res, m_10);
    sub_00372174(res, m_14);
    delete m_18;
}

//! DllHeading:0x00006138 _ZN30Unk_DllHeading_vtable_000152A0D1Ev
//! DllHeading:0x000060DC _ZN30Unk_DllHeading_vtable_000152A0D0Ev
Unk_DllHeading_vtable_000152A0::~Unk_DllHeading_vtable_000152A0()
{
    void* res = m_14->m_18;
    sub_00139404(res, m_18);
    sub_00372174(res, m_1c);
    delete m_20;
}
