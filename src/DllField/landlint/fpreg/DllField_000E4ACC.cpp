//@flags: fpreg
//! DllField:0x000E4ACC sub_DllField_000E4ACC
// fuzzy twin of DllField:0x000E4B3C sub_DllField_000E4B3C (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"
#include "DllField/Unk_DllField_struct_000E4ACC_A1.h"
#include "DllField/Unk_DllField_struct_000E4ACC_A1_0.h"
#include "DllField/Unk_DllField_struct_000E4ACC_A1_C.h"
#include "DllField/sub_DllField_00002EA8.h"
#include "DllField/sub_DllField_00005AD0.h"

extern "C" void sub_DllField_000E4ACC(s32 arg0, Unk_DllField_struct_000E4ACC_A1 *arg1) {
    

    Unk_DllField_struct_000E4ACC_A1_0 *temp_r6 = arg1->m_0;
    arg1->m_14 = 0;
    Unk_DllField_struct_000E4ACC_A1_C *arg1_sC = (Unk_DllField_struct_000E4ACC_A1_C *)(&arg1->m_c);
    arg1_sC->m_0 = sub_DllField_00002EA8(temp_r6);
    arg1_sC->m_4 = 0;
    { FieldEvMgr *ld0 = temp_r6->m_8b4; sub_DllField_00005AD0(ld0, arg1->m_0);
 }
}
