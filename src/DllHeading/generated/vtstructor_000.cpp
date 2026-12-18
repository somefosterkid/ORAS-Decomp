//@flags: fpreg
// written by g6t769 (vtstructor family): destructors of DllHeading's layout parts on LytUtil; each matches (D0 too, under fpreg)

#include "DllHeading/Unk_DllHeading_vtable_00015240.h"
#include "DllHeading/Unk_DllHeading_vtable_00015250.h"
#include "DllHeading/Unk_DllHeading_vtable_00015260.h"
#include "DllHeading/Unk_DllHeading_vtable_00015290.h"
#include "DllHeading/Unk_DllHeading_vtable_000152DC.h"
#include "proto/sub_00139404.h"
#include "proto/sub_00372174.h"

//! DllHeading:0x000008AC _ZN30Unk_DllHeading_vtable_00015240D1Ev
//! DllHeading:0x00000864 _ZN30Unk_DllHeading_vtable_00015240D0Ev
Unk_DllHeading_vtable_00015240::~Unk_DllHeading_vtable_00015240()
{
    void* res = m_14->m_18;
    sub_00139404(res, m_c);
    sub_00372174(res, m_10);
}

//! DllHeading:0x00001734 _ZN30Unk_DllHeading_vtable_00015250D1Ev
//! DllHeading:0x000016EC _ZN30Unk_DllHeading_vtable_00015250D0Ev
Unk_DllHeading_vtable_00015250::~Unk_DllHeading_vtable_00015250()
{
    void* res = m_c->m_18;
    sub_00139404(res, m_10);
    sub_00372174(res, m_14);
}

//! DllHeading:0x00001CE8 _ZN30Unk_DllHeading_vtable_00015260D1Ev
//! DllHeading:0x00001CA0 _ZN30Unk_DllHeading_vtable_00015260D0Ev
Unk_DllHeading_vtable_00015260::~Unk_DllHeading_vtable_00015260()
{
    void* res = m_c->m_18;
    sub_00139404(res, m_10);
    sub_00372174(res, m_14);
}

//! DllHeading:0x00003E38 _ZN30Unk_DllHeading_vtable_00015290D1Ev
//! DllHeading:0x00003DF0 _ZN30Unk_DllHeading_vtable_00015290D0Ev
Unk_DllHeading_vtable_00015290::~Unk_DllHeading_vtable_00015290()
{
    void* res = m_c->m_18;
    sub_00139404(res, m_10);
    sub_00372174(res, m_14);
}

//! DllHeading:0x00008CE8 _ZN30Unk_DllHeading_vtable_000152DCD1Ev
//! DllHeading:0x00008CA0 _ZN30Unk_DllHeading_vtable_000152DCD0Ev
Unk_DllHeading_vtable_000152DC::~Unk_DllHeading_vtable_000152DC()
{
    void* res = m_c->m_18;
    sub_00139404(res, m_10);
    sub_00372174(res, m_14);
}
