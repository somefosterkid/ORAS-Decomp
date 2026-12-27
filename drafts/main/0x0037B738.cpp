//@flags: fpreg
//! 0x0037B738 sub_main_0037B738
#include "types.h"
#include "main/Unk_main_CommandVisitor_0037B738.h"

static __forceinline u32 ByteMask(u32 mask)
{
    return ((mask & 8) >> 3) * 0xFF000000 + ((mask & 4) >> 2) * 0x00FF0000 + ((mask & 2) >> 1) * 0x0000FF00 +
           (mask & 1) * 0x000000FF;
}

extern "C" u32 sub_main_0037B738(const u32 *data, u32 count, Unk_main_CommandVisitor_0037B738 *visitor) {
    Unk_main_CommandVisitor_0037B738 *visitor_c = visitor;
    u32 i = 0;
    u32 state = 0;
    u32 n = 0;
    u32 start;
    u32 id;
    u32 consecutive;
    u32 byteMask;
    u32 total;
    u32 extra;
    while (i < count) {
        s32 h0 = 1;
        switch (state) {
        case 0:
            {
                if (i + 2 > count) {
                    visitor_c->vf_14(i, data[i]);
                    i = count;
                    break;
                }
                start = i++;
                const u32 header = data[i];
                id = header & 0xFFFF;
                const u32 mask = (header >> 16) & 0xF;
                extra = (header >> 20) & 0xFF;
                consecutive = header >> 31;
                visitor_c->vf_08(i, header, id, mask, extra, consecutive, extra != 0);
                i--;
                if (extra != 0) {
                    if (visitor_c->vf_0C(i, data[i], id, ByteMask(mask), 0, extra + 1, true) == 0) {
                        n = 1;
                        state = 1;
                    } else {
                        return start;
                    }
                } else {
                    if (visitor_c->vf_0C(i, data[i], id, ByteMask(mask), 0, 1, false) != 0) {
                        return start;
                    }
                }
                byteMask = ByteMask(mask);
                total = (u8)(extra + 1);
                i++;
                i++;
                break;
            }
        case 1:
            if (visitor_c->vf_0C(i, data[i], id + (consecutive == h0 ? n : 0), byteMask, n, total, true) != 0) {
                return start;
            }
            n++;
            if (n >= total) {
                state = (extra & h0) ? 2 : 0;
            }
            i++;
            break;
        default:
            visitor_c->vf_10(i, data[i]);
            state = 0;
            i++;
            break;
        }
    }
    return count;
}
