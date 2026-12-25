//! DllTitle:0x00016AD4 sub_DllTitle_00016AD4
#include "types.h"
#include "DllTitle/Unk_DllTitle_vtable_0001F280.h"
#include "DllTitle/sub_DllTitle_0001204C.h"
#include "DllTitle/sub_DllTitle_00011F84.h"
#include "DllTitle/sub_DllTitle_00000538.h"
#include "DllTitle/sub_DllTitle_000004F0.h"

extern "C" void sub_DllTitle_00016AD4(Unk_DllTitle_vtable_0001F280 *arg0)
{
    delete arg0->m_a64;
    arg0->m_a64 = 0;
    sub_DllTitle_0001204C(&arg0->m_10);
    sub_DllTitle_00011F84(&arg0->m_10);
    sub_DllTitle_00000538();
    sub_DllTitle_000004F0(1.0f);
}
