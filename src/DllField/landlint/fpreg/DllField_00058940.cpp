//@flags: fpreg
//! DllField:0x00058940 sub_DllField_00058940
#include "types.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/sub_DllField_00080314.h"
#include "DllField/sub_DllField_0008DC1C.h"

extern "C" Unk_DllField_Rec_00080314 *sub_DllField_00058940(void) {
    u32 index;
    FieldSysGlobal *sys = sub_DllField_00001048();
    index = 0;
    FieldEvTable *table = sub_DllField_0008C078(sys->m_0c->m_48)->m_36c0;
    Unk_DllField_Rec_00080314 *rec = sub_DllField_00080314(table, 0x27, &index, 0);
    if (rec != 0) {
        Unk_DllField_Rec_00080314 *p = rec;
        sub_DllField_00002EE0(p->m_0, 0);
        p->m_5 = 1;
        FieldEvTable *table_t = table;
        sub_DllField_0008DC1C(table_t, index);
        rec = 0;
    }
    return rec;
}
