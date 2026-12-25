//@flags: fpregNoai
//! 0x003A6330 sub_main_003A6330
#include "types.h"
#include "Unk_main_vtable_005DE3CC.h"
namespace u_main_003A754C { // sub_main_003A754C

// start of line 'line' in a message string, then its length in characters; 0x10 opens a tag (id, count, data)
extern "C" s32 sub_main_003A754C(const u16 *str, s32 line)
{
    if (line != 0) {
        while (*str != 0) {
            if (*str == 0xA) {
                str++;
                if (--line == 0) break;
            } else if (*str != 0x10) {
                str++;
            } else {
                str += str[1] + 2;
            }
        }
        if (line != 0) return 0;
    }
    if (str == 0) return 0;
    const u16 *start = str;
    while (*str != 0 && *str != 0xA) {
        if (*str != 0x10) str++;
        else str += str[1] + 2;
    }
    return str - start;
}
} // sub_main_003A754C

namespace u_main_003A6330 { // sub_main_003A6330
using ::u_main_003A754C::sub_main_003A754C;

static __forceinline void Skip(const u16 *str, s32 line)
{
    if (line != 0) {
        while (*str != 0) {
            if (*str == 0xA) {
                str++;
                if (--line == 0) break;
            } else if (*str != 0x10) {
                str++;
            } else {
                { u32 n = str[1] + 2; str += n; }
            }
        }
    }
}
extern "C" void sub_main_003A6330(Unk_main_vtable_005DE3CC *param_1)
{
    const u16 *str = param_1->m_8->m_4;
    sub_main_003A754C(str, param_1->m_21);
    Skip(str, param_1->m_21);
}

} // sub_main_003A6330
