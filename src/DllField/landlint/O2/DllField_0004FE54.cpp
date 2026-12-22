//@flags: O2
//! DllField:0x0004FE54 sub_DllField_0004FE54
#include "types.h"
#include "DllField/Unk_DllField_struct_0004F52C.h"
#include "DllField/Unk_DllField_struct_0004F52C_44.h"
#include "DllField/Unk_DllField_struct_0004FE54.h"
#include "DllField/Unk_DllField_0004FE54_Table.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "DllField/Unk_DllField_EffectReq_0005D008.h"



static inline const Unk_DllField_0004FE54_Entry *GetEntry(const Unk_DllField_0004FE54_Table *t, int i) { return t->m_entries + i; }
extern "C" u16 sub_DllField_0004FE54(Unk_DllField_struct_0004F52C *arg0, Unk_DllField_struct_0004FE54 *arg1) {
    s32 temp_r0;
    u8 idx;
    Unk_DllField_struct_0004F52C_44_90 *temp_r5;
    Unk_DllField_struct_0004F52C_44 *temp_r4;

    temp_r4 = arg0->m_44;
    sub_DllField_00001048();
    temp_r0 = arg1->m_4;
    temp_r5 = temp_r4->m_90;
    idx = temp_r0;
    if (idx >= 2U) {
        sub_DllField_00000330(0, 0, 0);
    }
    return GetEntry((Unk_DllField_0004FE54_Table *)temp_r5, idx)->m_02;
}
