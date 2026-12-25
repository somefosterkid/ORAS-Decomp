//@flags: fpreg
//! DllStatus:0x0000713C sub_DllStatus_0000713C
#include "types.h"
#include "Unk_Words.h"
#include "DllStatus/StatusTopOps.h"
#include "DllStatus/sub_DllStatus_00000490.h"
#include "DllStatus/sub_DllStatus_000007A0.h"
extern const Unk_Words<4> data_DllStatus_00010D7C;

extern "C" void sub_DllStatus_0000713C(StatusTopList *list, Unk_main_vtable_005DE89C *input)
{
    Unk_Words<4> order = data_DllStatus_00010D7C;  // needed for the match
    s32 now[4];
    for (u32 i = 0; i < 4; i++) {
        now[i] = sub_DllStatus_00000490(list->m_1c->m_1c, i);
    }
    for (u32 j = 0; j < 3; j++) {
        if (order.w[j] != now[j]) {
            for (u32 k = j + 1; k < 4; k++) {
                if (order.w[k] == now[j]) {
                    sub_DllStatus_000007A0(input, j, k);
                    u32 t = order.w[j];
                    order.w[j] = order.w[k];
                    order.w[k] = t;
                    break;
                }
            }
        }
    }
}
