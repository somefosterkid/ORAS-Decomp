#include "Unk_Table174.h"

//! 0x003CC834 sub_003CC834
u8 sub_003CC834(u32 index) {
    if (index >= 0xAEu) {
        sub_0011F074(0, 0, 0);
    }
    return data_005837DC[index].m_0d;
}

//! 0x003CC8DC sub_003CC8DC
u8 sub_003CC8DC(u32 index) {
    if (index >= 0xAEu) {
        sub_0011F074(0, 0, 0);
    }
    return data_005837DC[index].m_0c;
}

//! 0x003CC914 sub_003CC914
u8 sub_003CC914(u32 index) {
    if (index >= 0xAEu) {
        sub_0011F074(0, 0, 0);
    }
    return data_005837DC[index].m_0e;
}

//! 0x003CC994 sub_003CC994
u16 sub_003CC994(u32 index) {
    if (index >= 0xAEu) {
        sub_0011F074(0, 0, 0);
    }
    return data_005837DC[index].m_22;
}

//! 0x003CCAD8 sub_003CCAD8
u16 sub_003CCAD8(u32 index) {
    if (index >= 0xAEu) {
        sub_0011F074(0, 0, 0);
    }
    return data_005837DC[index].m_20;
}

//! 0x003CCB74 sub_003CCB74
bool sub_003CCB74(u32 index) {
    if (index >= 0xAEu) {
        sub_0011F074(0, 0, 0);
    }
    return data_005837DC[index].m_0f == 2;
}

//! 0x003CC94C sub_003CC94C
bool sub_003CC94C(u32 index) {
    if (index >= 0xAEu) {
        sub_0011F074(0, 0, 0);
    }
    u8 v = data_005837DC[index].m_0f;
    return v == 1 || v == 2;
}

// not matched: 0x003CC86C (copies the packed tail of an entry) and 0x003CCBEC (copies the first
// 12 bytes): both only differ in r4/r5 (index and out swapped).
