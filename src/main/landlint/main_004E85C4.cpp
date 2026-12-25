//! 0x004E85C4 sub_main_004E85C4
#include "types.h"
#include "RemovedCall.h"
#include "main/Unk_main_Key0045AFAC.h"
#include "main/sub_main_004D84A8.h"

extern "C" u32 sub_main_004E85C4(Unk_main_Slots0045AFAC *self, u32 index) {
    if (5 <= index) {
        return 0;
    }
    Unk_main_Holder004D84A8 key;
    sub_main_003CC790(&key, &self->m_7a80[index]);
    if (!sub_main_004D84A8(&key)) {
        sub_removed(&key);
        return 0;
    }
    sub_removed(&key);
    return 1;
}
