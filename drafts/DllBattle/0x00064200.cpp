//@flags: fpreg
//! DllBattle:0x00064200 sub_DllBattle_00064200
#include <stdarg.h>
#include "types.h"
#include "glob/Unk_data_DllBattle_0000F474.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
extern "C" u16 data_DllBattle_000DC444[];
extern Unk_data_DllBattle_0000F474 data_DllBattle_0000F474;

extern "C" s32 sub_DllBattle_00000188(Unk_main_vtable_005DE400 **a0, s32 a1, Unk_main_vtable_005DE3BC *a2);
extern "C" s32 sub_DllBattle_000001A8(Unk_main_sub_00120D7C *a0, s32 a1, Unk_main_vtable_005DE3BC *a2);
extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_000528BC(Unk_main_vtable_005DE3BC *a0, s32 *a1);

static __forceinline void Call1(Unk_main_vtable_005DE400 ** const &a0, const u32 &a1, Unk_main_vtable_005DE3BC * const &a2) { sub_DllBattle_00000188(a0, a1, a2); }
extern "C" void sub_DllBattle_00064200(s32 window, u32 message, u32 count, ...)
{
    u32 message_l = message;
    s32 window_l = window;
    if (count > 8) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    va_list args;
    va_start(args, count);
    s32 i;
    s8 window_in = window_l;
    for (i = 0; (u32)i < count; i++) {
        data_DllBattle_0000F474.m_54[i] = va_arg(args, s32);
    }
    va_end(args);
    for (s32 k = i; k < 8; ++k) {
        data_DllBattle_0000F474.m_54[k] = 0;
    }
    s32 *vals = data_DllBattle_0000F474.m_54;
    u32 id = message_l;
    for (u32 j = 0; j < 30; j++) {
        if (data_DllBattle_000DC444[j] == id) {
            if ((data_DllBattle_0000F474.m_0->m_815 & 1) != static_cast<u8>(vals[0])) {
                id++;
            }
            break;
        }
    }
    Call1(data_DllBattle_0000F474.m_14, id, data_DllBattle_0000F474.m_c);
    sub_DllBattle_000528BC(data_DllBattle_0000F474.m_c, vals);
    sub_DllBattle_000001A8(data_DllBattle_0000F474.m_8, window_in, data_DllBattle_0000F474.m_c);
}
