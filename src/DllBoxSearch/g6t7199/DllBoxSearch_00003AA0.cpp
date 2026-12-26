//@flags: fpreg
//! DllBoxSearch:0x00003AA0 sub_DllBoxSearch_00003AA0
#include "types.h"
#include "DllBoxSearch/Unk_DllBoxSearch_struct_000005C0.h"
#include "DllBoxSearch/Unk_DllBoxSearch_struct_000005C0_28.h"
#include "DllBoxSearch/Unk_BoxSearchMenu.h"
#include "DllBoxSearch/sub_DllBoxSearch_000038B8.h"

extern "C" void sub_DllBoxSearch_00003AA0(Unk_DllBoxSearch_struct_000005C0 *box, u32 code_in, u32 count_in)
{
    u32 i;
    u32 j;
    u32 code;
    Unk_DllBoxSearch_struct_000005C0_28 *tbl;
    Unk_DllBoxSearch_struct_000005C0_28 *tbl3;
    Unk_DllBoxSearch_struct_000005C0_28 *tbl4;
    Unk_DllBoxSearch_struct_000005C0_28 *tbl2;

    code = code_in;
    tbl = box->m_28;
    u32 count = count_in; // needed for the match
    if (!(!(sub_DllBoxSearch_00000270() != 1))) {
        i = 1;
        tbl->m_64[0] = 1;
        if (count > 1U) {
            do {
                sub_DllBoxSearch_000038B8(box, i - 1, code);
                tbl->m_64[i] = tbl->m_54;
                tbl3 = box->m_28;
                tbl4 = tbl3;
                if (tbl4->m_50 != 0) {
                    sub_DllBoxSearch_00000308(tbl4->m_50);
                    tbl4->m_50 = 0;
                    tbl4->m_54 = 0;
                }
                i += 1;
            } while (i < count);
        }
    } else {
        if (code >= 0xAU) {
            sub_DllBoxSearch_000001B8(0, 0, 0);
            code = 0;
        }
        j = 0;
        while (j < count) {
            sub_DllBoxSearch_000038B8(box, j, code);
            tbl->m_64[j] = tbl->m_54;
            tbl2 = box->m_28;
            if (tbl2->m_50 != 0) {
                sub_DllBoxSearch_00000308(tbl2->m_50);
                tbl2->m_50 = 0;
                tbl2->m_54 = 0;
            }
            j += 1;
        }
    }
}
