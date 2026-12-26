//@flags: fpreg
//! 0x004E8418 sub_main_004E8418
#include "RemovedCall.h"
#include "main/Unk_main_Key0045AFAC.h"
#include "main/sub_main_004D84A8.h"
#include "main/sub_main_004D84EC.h"
extern "C" bool sub_main_004E8418(Unk_main_Slots0045AFAC *table, Unk_main_Holder004D84A8 *p, u8 *out) {
    if (!sub_main_004D84A8(p)) return false;
    const Unk_SlotWords *w = table->m_7a80;
    for (u32 i = 0; i < 5; i++, w++) {
        Unk_main_Holder004D84A8 key;
        sub_main_003CC790(&key, w);
        if (sub_main_004D84EC(p, &key)) {
            if (out != 0) {
                *out = i;
            }
            sub_removed(&key);
            return true;
        }
        sub_removed(&key);
    }
    return false;
}
