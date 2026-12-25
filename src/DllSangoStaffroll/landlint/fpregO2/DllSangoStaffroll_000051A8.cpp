//@flags: fpregO2
//! DllSangoStaffroll:0x000051A8 _ZN37Unk_DllSangoStaffroll_vtable_00006650C1EP26Unk_DllSangoStaffroll_Heapjj16StaffrollContext
#include "types.h"
#include "DllSangoStaffroll/Unk_DllSangoStaffroll_vtable_00006650.h"
extern "C" void sub_DllSangoStaffroll_000006E8(void *dst, u32 size);
extern "C" const Unk_DllSangoStaffroll_vtable_00006650::Step data_DllSangoStaffroll_00006008[];

Unk_DllSangoStaffroll_vtable_00006650::Unk_DllSangoStaffroll_vtable_00006650(Unk_DllSangoStaffroll_Heap *heap, u32 a2, u32 a3, StaffrollContext context)
    : m_4(heap), m_8(a2), m_c(a3), m_10(context), m_24(), m_44(), m_54(0), m_58(0), m_59(0), m_5a(0), m_5c()
{
    m_74 = data_DllSangoStaffroll_00006008[13];
    m_7c = 0;
    m_80 = 0.0f;
    m_84 = 0;
    sub_DllSangoStaffroll_000006E8(m_texts, sizeof(m_texts));
    m_44.Reset();
}
