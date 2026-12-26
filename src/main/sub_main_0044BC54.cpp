//@flags: fpregO2
//! 0x0044BC54 sub_main_0044BC54
#include "types.h"
#include "Unk_GroupLists_004416FC.h"
#include "main/sub_main_003A5594.h"
#include "main/Unk_sub_main_0044BC54_Batch.h"

static inline Unk_sub_main_0044D848_Entry *table_entries(Unk_sub_main_0044D848_Table *p) { return p->m_c; }
extern "C" s32 sub_main_0044BC54(Unk_sub_main_0044BC54_Ctx *ctx, Unk_sub_main_0044BC54_Req *req) {
    s32 value;
    u32 value2;
    Unk_sub_main_0044D848_Obj *obj;
    Unk_sub_main_0044D848_Table *table;
    if (req->m_0 != 0) {
        sub_00126174(0, 0, 0);
    }
    value = req->m_c;
    obj = ctx->m_4;
    if (obj->m_0 != 0) {
        Unk_sub_main_0044D848_Table *rc = obj->m_10;
        table = rc;
        value2 = table->m_10;
        if (value2 >= 4U) {
            sub_00126174(0, 0, 0);
        }
        u32 e_v = (table_entries(table) + value2)->m_10;
        Unk_sub_main_0044D848_Owner *a_v = obj->m_4;
        sub_main_003A5594(a_v, e_v & 0xffU, 0, value);
    }
    return 1;
}
