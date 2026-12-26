//@flags: O2
//! 0x004C4630 sub_main_004C4630
#include "types.h"
#include "main/Unk_main_GlyphCache.h"
static __forceinline u16 Find(const Unk_main_GlyphCache *self, u32 code) {
    u16 index = 0xFFFF;
    for (const Unk_main_CodeMap *map = self->m_8->m_maps; map != 0; map = map->m_next) {
        if (map->m_begin <= code && code <= map->m_end) {
            switch (map->m_method) {
            case 0:
                index = (u16)(code - map->m_begin + map->m_info[0]);
                break;
            case 1:
                index = map->m_info[code - map->m_begin];
                break;
            case 2: {
const Unk_main_CodeScan *scan = (const Unk_main_CodeScan *)map->m_info;
u16 count = scan->m_count;
const Unk_main_CodePair *first = scan->m_pairs;
const Unk_main_CodePair *last = &scan->m_pairs[count - 1];
                while (first <= last) {
                    const Unk_main_CodePair *mid = first + (last - first) / 2;
                        if (mid->m_code < code) {
                        first = mid + 1;
                    } else if (mid->m_code > code) {
                        last = mid - 1;
                    } else {
                        index = mid->m_index;
                        break;
                    }
                }
                break;
            }
            }
            break;
        }
    }
    return index;
}
extern "C" u16 sub_main_004C4344(Unk_main_GlyphCache *self, u16 code) {
  u16 code2 = code;
    if (self->m_code == code2) {
        return self->m_index;
    }
    self->m_code = code2;
    u16 index = Find(self, code2);
    self->m_index = index;
    return index;
}

extern "C" bool sub_main_004C4630(Unk_main_GlyphCache *self, u16 code) {
    return sub_main_004C4344(self, code) != 0xffff;
}
