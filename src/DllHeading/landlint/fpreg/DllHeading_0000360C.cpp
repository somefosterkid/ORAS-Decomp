//@flags: fpreg
//! DllHeading:0x000036B0 _ZN30Unk_DllHeading_vtable_00015280D1Ev
//! DllHeading:0x0000360C _ZN30Unk_DllHeading_vtable_00015280D0Ev
#include "types.h"
#include "DllHeading/Unk_DllHeading_vtable_00015280.h"
extern "C" void sub_DllHeading_000001E0(void* mgr, Unk_0014D580* handle);
extern "C" void sub_DllHeading_000001E8(void* data, s32 count);
static __forceinline void Del(Unk_DllHeading_vtable_00015280_Poly *&p) {
    Unk_DllHeading_vtable_00015280_Poly *q = p;
    if (q != 0) {
        delete q;
        p = 0;
    }
}
Unk_DllHeading_vtable_00015280::~Unk_DllHeading_vtable_00015280()
{
    Del(m_30);
    Del(m_2c);
    Del(m_30);
    void* res = m_c->m_18;
    sub_DllHeading_000001E0(res, m_10);
    sub_DllHeading_000001E8(res, m_14);
}
