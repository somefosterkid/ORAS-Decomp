//@flags: fpreg
//! 0x0043D828 sub_main_0043D828
#include "types.h"
#include <stddef.h>
#include "main/Unk_main_0043D828.h"

extern Unk_main_0043D828_Manager *data_0062F808;
extern "C" u8 *sub_main_0014E380();
extern "C" s32 sub_main_0041B650(u8 *p);
extern "C" void sub_main_0014EA9C(s32 a, s32 b, s32 c);
extern "C" void sub_main_0012D264(s32 ctx, Unk_main_0043D828_Entry *entry, s32 value, s32 value2);

static __forceinline Unk_main_0043D828_Entry *ToEntry(Unk_main_0043D828_Node *node)
{
    return reinterpret_cast<Unk_main_0043D828_Entry *>(reinterpret_cast<u8 *>(node) - offsetof(Unk_main_0043D828_Entry, m_node));
}

extern "C" void sub_main_0043D828(u32 type) {
    Unk_main_0043D828_Manager *mgr = data_0062F808;
    s32 ctx = sub_main_0041B650(*reinterpret_cast<u8 **>(sub_main_0014E380() + 0x24));
    u32 i = type;
    if (i >= 3) {
        sub_main_0014EA9C(0, 0, 0);
        return;
    }
    Unk_main_0043D828_List *list = &mgr->m_lists[i];
    if (list != 0 && list->m_count != 0) {
        for (Unk_main_0043D828_List::Iterator it = list->GetBeginIter(); it != list->GetEndIter() && !list->IsEmpty();) {
            Unk_main_0043D828_Entry *entry = ToEntry(it.Get());
            ++it;
            if (entry->m_C8 & 0x40) {
                s32 value = 0;
                if (entry->m_C3 == 0) {
                    value = 1;
                }
                sub_main_0012D264(ctx, entry, value, 0);
            }
        }
    }
}
