//! 0x004E436C sub_main_004E436C
#include "types.h"
#include "main/Unk_main_Entry_004E436C.h"
#include "main/sub_main_004E436C.h"
#include "main/Unk_004E43CC.h"

static __forceinline Unk_main_Entry_004E436C *Find(Unk_main_Entry_004E436C *e, u32 id) {
    if (e[0].type == 1 && e[0].id == id) return &e[0];
    if (e[1].type == 1 && e[1].id == id) return &e[1];
    return 0;
}
extern "C" s32 sub_main_004E436C(Unk_004E43CC *table, u16 id) {
    Unk_main_Entry_004E436C *e = Find(table->m_4->m_10, id);
    if (e) return e->m_1e;
    return 0;
}
