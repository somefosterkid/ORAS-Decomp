#include "types.h"
#include "Unk_Table174.h"
#include "main/Unk_MsgPathEntry.h"


extern Unk_MsgPathEntry data_00581B58[];
extern u32 data_0061796C;
void sub_002E7078(void* obj, u32 a, u32 b, const wchar_t* fmt, u32 c, u32 d, u32 e);

// unmatched (3w, r0<->r1 in table address calc): 0x001EA688 sub_001EA688
void sub_001EA688(u32 unused, void* obj, u32 kind, s32 index)
{
    if (kind >= 5) {
        sub_0011F074(0, 0, 0);
    }
    if ((s32)kind >= 5) {
        sub_0011F074(0, 0, 0);
    }
    Unk_MsgPathEntry* e = &data_00581B58[kind];
    if (e->m_4 <= index) {
        sub_0011F074(0, 0, 0);
    }
    if ((s32)kind >= 5) {
        sub_0011F074(0, 0, 0);
    }
    sub_002E7078(obj, 0x105, 0x104, L"%ls/%ls/%03d", data_0061796C, e->m_0, index);
}
