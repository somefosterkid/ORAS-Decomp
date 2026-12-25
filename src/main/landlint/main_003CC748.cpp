//! 0x003CC748 sub_main_003CC748
#include "DllFieldEventSecretBaseMyBasePc/Unk_DllFieldEventSecretBaseMyBasePc_MyBaseMenu.h"
#include "proto/sub_main_0011F074.h"
#include "main/sub_main_003CC784.h"

extern "C" void sub_main_003CC748(Unk_MyBasePc_Ref *ref, Unk_Vec4f *out)
{
    if (ref->m_4 == 0) {
        sub_main_0011F074(0, 0, 0);
    }
    sub_main_003CC784(out, &ref->m_4->m_310);
}
