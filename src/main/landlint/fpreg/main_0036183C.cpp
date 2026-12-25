//@flags: fpreg
//! 0x0036183C sub_0036183C
#include "types.h"
#include "main/Unk_00362F5C.h"

extern const Unk_main_LytSetUp data_005F40EC[2];

void Unk_00362F5C::sub_0036183C(Unk_main_Heap* heap, Unk_main_Heap* heap2, const Unk_00362F5C_LytData* tbl, u32 start,
                                u32 n, u32 a5, u32 a6)
{
    for (u32 i = start; i < start + n; i++) {
        if (i >= m_20) {
            sub_0011F074(0, 0, 0);
        }
        if (heap == 0 || heap2 == 0) {
            m_1c[i].m_0 = sub_0011DB6C(m_08, m_0c[tbl[i - start].m_0], tbl[i - start].m_4, tbl[i - start].m_8, tbl[i - start].m_c, tbl[i - start].m_10, &data_005F40EC[tbl[i - start].m_15], 0,
                                       a5, a6);
        } else {
            m_1c[i].m_0 = sub_003720D0(m_08, heap, heap2, m_0c[tbl[i - start].m_0], tbl[i - start].m_4, tbl[i - start].m_8, tbl[i - start].m_c, tbl[i - start].m_10,
                                       &data_005F40EC[tbl[i - start].m_15], 0, a5, a6);
        }
        m_1c[i].m_0->SetDisplayBuffers(m_14, m_18);
        m_1c[i].m_0->SetFlag05(0);
        m_1c[i].m_0->sub_00371F38(tbl[i - start].m_14);
        m_1c[i].m_4 = tbl[i - start].m_15;
        m_1c[i].m_5 = tbl[i - start].m_16;
    }
}
