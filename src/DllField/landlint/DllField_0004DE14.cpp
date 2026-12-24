//! DllField:0x0004DE14 sub_DllField_0004DE14
#include "types.h"
#include "DllField/Unk_FieldScript.h"
#include "HeapNew.h"
void sub_00454004(void* heap, u16 id, Unk_FSRec18* out);
extern "C" u32 sub_DllField_0004DE14(void* self, u32* args)
{
    u16 id = args[1];
    Unk_FSRec18 rec;
    sub_00454004(sub_0012BCA4(8), id, &rec);
    if (rec.m_b14 & 1) {
        return 1;
    }
    return rec.m_h16 ? 2 : 0;
}
