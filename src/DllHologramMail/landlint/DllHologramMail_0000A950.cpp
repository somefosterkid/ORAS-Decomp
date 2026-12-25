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
extern "C" void sub_DllHologramMail_0000A950(Unk_DllHologramMail_vtable_0000F2F8 *object, s32 value) {
    if (value != 0) {
        return;
    }
    s32 value2 = sub_DllHologramMail_000001D8(sub_DllHologramMail_00000198()->unk_24);
    void *obj = sub_DllHologramMail_00000CD0();
    if (value2 != 0) {
        sub_DllHologramMail_00000CD8(obj, object->m_8310->m_4, 0x10);
    }
    sub_DllHologramMail_0000648C(static_cast<Unk_sub_DllHologramMail_0000648C_Arg0 *>(object->m_830c), 0);
    sub_DllHologramMail_00000CE0(&object->m_98e);
    sub_DllHologramMail_0000648C(static_cast<Unk_sub_DllHologramMail_0000648C_Arg0 *>(object->m_830c), 1);
    if (value2 != 0) {
        sub_DllHologramMail_00000CE8(obj);
    }
    object->m_8344 = 0xB;
}
