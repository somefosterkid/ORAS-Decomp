//! 0x0045AFAC sub_main_0045AFAC
#include "types.h"
#include "main/Unk_main_Key0045AFAC.h"

extern "C" bool sub_main_004D84A8(Unk_main_Holder004D84A8 *p);
extern "C" s32 sub_main_004D84EC(Unk_main_Holder004D84A8 *a, Unk_main_Holder004D84A8 *b);
extern "C" void sub_main_003CC72C(Unk_SlotWords *p);

static __forceinline bool Matches0045AFAC(Unk_main_Key0045AFAC &key, const Unk_SlotWords *words) {
    Unk_main_Key0045AFAC other(words);
    return sub_main_004D84EC(&key, &other) != 0;
}

static __forceinline Unk_BaseEntry *FindEntry0045AFAC(Unk_main_Slots0045AFAC *slots, Unk_main_Key0045AFAC &key) {
    if (sub_main_004D84A8(&key)) {
        Unk_BaseEntry *entry = &slots->m_640[0];
for (u32 i = 0; i < 30; ++i) {
            if (entry->id != 0xFFFF && Matches0045AFAC(key, &entry->words)) {
                return entry;
            }
            ++entry;
        }
    }
    return 0;
}

extern "C" u32 sub_main_0045AFAC(Unk_main_Slots0045AFAC *slots, u8 index) {
    if (index >= 5) {
        return 0;
    }
    Unk_SlotWords *words = &slots->m_7a80[index];
    Unk_SlotWords *words_s = words;
    Unk_main_Key0045AFAC key(words_s);
    Unk_main_Holder004D84A8 *pk = &key;
    if (!sub_main_004D84A8(pk)) {
        return 0;
    }
    Unk_BaseEntry *entry = FindEntry0045AFAC(slots, key);
    if (entry) {
        entry->m_320[0xB9] &= ~2;
    } else {
        sub_00126174(0, 0, 0);
    }
    sub_main_003CC72C(words);
    return 1;
}
