#ifndef DLLBATTLE_UNK_DLLBATTLE_BITS_00070FD0_H
#define DLLBATTLE_UNK_DLLBATTLE_BITS_00070FD0_H

#include "types.h"

union Unk_DllBattle_Bits_00070FD0 {
    u32 m_raw;
    struct {
        u32 m_a : 10;
        u32 m_b : 9;
        u32 m_c : 9;
        u32 m_d : 3;
        u32 m_e : 1;
    };
    struct {
        u32 m_item : 10;    // the item the requests come from (0x0001A5C0)
        u32 m_rest : 18;
        u32 m_last : 1;     // the last request worked
        u32 m_any : 1;      // one of the requests worked
        u32 m_used : 1;     // there was a request
        u32 m_31 : 1;
    } m_result;

    void SetResult(bool ok) {
        if (ok) {
            m_result.m_last = 1;
            m_result.m_any = 1;
        } else {
            m_result.m_last = 0;
        }
        m_result.m_used = 1;
    }
};

#endif
