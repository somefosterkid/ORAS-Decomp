//@flags: fpreg
//! 0x004D0AC8 sub_main_004D0AC8
#include "types.h"
#include "main/Unk_sub_004D0AC8.h"

extern "C" u16 sub_main_00153310(const void *poke);
extern "C" u16 sub_main_004D3094(const void *poke);
extern "C" u32 sub_main_001532D8(const void *poke);
extern "C" u32 sub_main_0012FD84(const void *poke);
extern "C" void sub_main_003B1108(u16 id);
extern "C" u32 sub_main_003B1290(void);
extern "C" u8 sub_main_003B1378(u8 index);
extern "C" u16 sub_main_003B0EBC(u8 index);
extern "C" u16 sub_main_003B0EA8(u8 index);

static __forceinline bool IsMatch(const Unk_sub_004D0AC8_Entry &entry, const void *poke, u32 item)
{
    switch (entry.m_method) {
    case 8:
        return entry.m_param == item;
    case 0x11:
        return entry.m_param == item && sub_main_0012FD84(poke) == 0;
    case 0x12:
        return entry.m_param == item && sub_main_0012FD84(poke) == 1;
    }
    return false;
}

extern "C" u16 sub_main_004D0AC8(Unk_sub_004D0AC8_Filter *filter, const void *poke, u32 item, u32 *outIndex)
{
    u16 id = sub_main_00153310(poke);
    if (filter->Unk_08(sub_main_004D3094(poke))) {
        return id;
    }
    if (id == 0x29E) {
        if (sub_main_001532D8(poke) == 5) {
            return id;
        }
    } else if (id == 0x19) {
        if (sub_main_001532D8(poke) != 0 && sub_main_001532D8(poke) <= 6) {
            return id;
        }
    }
    sub_main_003B1108(id);
    u32 count = sub_main_003B1290();
    Unk_sub_004D0AC8_Entry entry;
    {
        u32 i = 0;
        if (i < count) {
            for (;;) {
                entry.m_method = sub_main_003B1378(i);
                entry.m_param = sub_main_003B0EBC(i);
                entry.m_result = sub_main_003B0EA8(i);
                if (IsMatch(entry, poke, item)) {
                    if (outIndex) {
                        *outIndex = i;
                    }
                    return entry.m_result;
                }
                i++;
                if (i < count) {
                    continue;
                }
                break;
            }
        }
    }
    return id;
}
