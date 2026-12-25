//! 0x0017A5C0 sub_main_0017A5C0
#include "types.h"
#include "armintr.h"
extern "C" u32 sub_main_0017A5C0(u32 *session) {
    u32 *cmd = (u32 *)((u8 *)armintr_tls() + 0x80);
    cmd[0] = 0x140000;
    s32 r = armintr_svc50(*session);
    if ((s32)(r & 0x80000000) < 0) {
        return r;
    }
    return cmd[1];
}
