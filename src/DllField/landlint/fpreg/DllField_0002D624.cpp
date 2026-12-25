//@flags: fpreg
//! DllField:0x0002D624 sub_DllField_0002D624
#include "types.h"
#include "DllField/FieldBatch26A74.h"
#include "DllField/FmKawaigari.h"
#include "DllField/Unk_DllField_0009ED1C.h"

extern "C" void sub_DllField_0002D624(Unk_DllField_0009ED1C_Part *part)
{
    if (part->m_ac != 0) {
        if (part->m_c0 != 0) {
            delete[] part->m_c4;
            for (u32 i = 0; part->m_c8 > i; i++) {
                Unk_DllField_0002D624_Buf *buf = part->m_c0[i];
                if (buf != 0) {
                    sub_DllField_000002D8(buf);
                }
            }
            sub_DllField_00000530(part->m_c0);
            part->m_c0 = 0;
            part->m_c4 = 0;
        }
        part->m_ac = 0;
        part->m_b0 = 0;
    }
    if (part->m_bc != 0) {
        delete part->m_bc;
        part->m_bc = 0;
    }
}
