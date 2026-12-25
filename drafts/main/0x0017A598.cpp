//! 0x0017A598 sub_main_0017A598
#include "types.h"
#include "armintr.h"
extern "C" u32 sub_main_0017A598(u32 *session) {
    u32 *cmd = (u32 *)((u8 *)armintr_tls() + 0x80);
    cmd[0] = 0xc0000;
    s32 r = armintr_svc50(*session);
    if ((s32)(r & 0x80000000) < 0) {
        return r;
    }
    return cmd[1];
}
