//! DllHologramMail:0x0000A950 sub_DllHologramMail_0000A950
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_Objects4602.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F2F8.h"
#include "main/upstream/SwitchValues.h"
#include "DllHologramMail/sub_DllHologramMail_0000648C.h"
#include "DllHologramMail/sub_DllHologramMail_00000198.h"
#include "DllHologramMail/sub_DllHologramMail_000001D8.h"
#include "DllHologramMail/sub_DllHologramMail_00000CD0.h"
#include "DllHologramMail/sub_DllHologramMail_00000CD8.h"
#include "DllHologramMail/sub_DllHologramMail_00000CE0.h"
#include "DllHologramMail/sub_DllHologramMail_00000CE8.h"
extern "C" void sub_DllHologramMail_0000A950(Unk_DllHologramMail_vtable_0000F2F8 *arg0, s32 arg1) {
    if (arg1 != 0) {
        return;
    }
    s32 temp_r6 = sub_DllHologramMail_000001D8(sub_DllHologramMail_00000198()->unk_24);
    void *temp_r7 = sub_DllHologramMail_00000CD0();
    if (temp_r6 != 0) {
        sub_DllHologramMail_00000CD8(temp_r7, arg0->m_8310->m_4, 0x10);
    }
    sub_DllHologramMail_0000648C(static_cast<Unk_sub_DllHologramMail_0000648C_Arg0 *>(arg0->m_830c), 0);
    sub_DllHologramMail_00000CE0(&arg0->m_98e);
    sub_DllHologramMail_0000648C(static_cast<Unk_sub_DllHologramMail_0000648C_Arg0 *>(arg0->m_830c), 1);
    if (temp_r6 != 0) {
        sub_DllHologramMail_00000CE8(temp_r7);
    }
    arg0->m_8344 = 0xB;
}
