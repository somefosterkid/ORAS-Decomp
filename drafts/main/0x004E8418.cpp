//@flags: fpreg
//! 0x004E8418 sub_main_004E8418
#include "RemovedCall.h"
#include "main/Unk_main_Key0045AFAC.h"
extern "C" bool sub_main_004D84A8(Unk_main_Holder004D84A8 *p);
extern "C" bool sub_main_004D84EC(Unk_main_Holder004D84A8 *a, Unk_main_Holder004D84A8 *b);
extern "C" bool sub_main_004E8418(Unk_BaseWordTable *table, Unk_main_Holder004D84A8 *p, u8 *out) {
  Unk_BaseWordTable * table_l = table;
  u8 * out_l = out;
    if (!sub_main_004D84A8(p)) return false;
        const Unk_SlotWords *w = table_l->m_7a80;
        for (u32 i = 0; i < 5; i++, w++) {
            Unk_main_Holder004D84A8 key;
            sub_main_003CC790(&key, w);
            if (sub_main_004D84EC(p, &key)) {
                if (out_l != 0) {
                    *out_l = i;
                }
                sub_removed(&key);
                return true;
            }
            sub_removed(&key);
        }
    return false;
}
