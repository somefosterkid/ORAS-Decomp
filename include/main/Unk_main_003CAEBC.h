#ifndef INCLUDE_MAIN_UNK_MAIN_003CAEBC_H
#define INCLUDE_MAIN_UNK_MAIN_003CAEBC_H
#include "types.h"
// Object behind the argument of 0x003CAEBC: work table at +0x13140, record source at +0x20400.
struct Unk_main_Data003CAEBC {
    u8 m_pad0[0x13140];
    u8 m_13140[0x20400 - 0x13140];
    u8 m_20400[4];
};
// 16-byte owner key of sub_004E8588 / sub_004E88C8 / sub_004E8308: a base id (0xFFFF = none) and the two
// numbers of the peer id that sub_0043D628 (PssPeerId::IsValid) tests.
struct Unk_main_Entry004E8588 {
    s32 m_0;
    u32 m_principalId;
    unsigned long long m_uid;
};
// Output of sub_004E8308 (0x3E0 bytes).
struct Unk_main_Out004E8308 {
    u8 m_pad0[0x328];
    u8 m_328;
    u8 m_329[5];
    u8 m_pad32E[0x3E0 - 0x32E];
};
// The one stack object of 0x003CAEBC: the record copied out and the two parts of the save data it works on. The
// game reloads both pointers (+0x3E0, +0x3E4) after every call, as the address of the record in front is passed on.
struct Unk_main_Context003CAEBC {
    Unk_main_Out004E8308 m_record;
    u8 *m_work;
    u8 *m_slots;
    explicit Unk_main_Context003CAEBC(Unk_main_Data003CAEBC *data) {
        u8 *slots = data->m_20400;
        u8 *work = data->m_13140;
        m_work = work;
        m_slots = slots;
    }
};
struct Unk_main_WorkId00581F3E {
    u16 m_0;
    u16 m_2;
};
#endif
