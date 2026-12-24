// The list of loaded CRO modules (sub_0036F624 adds to it, sub_0036F75C removes); name by role.
#ifndef INCLUDE_UNK_MAIN_CROLIST_H
#define INCLUDE_UNK_MAIN_CROLIST_H
#include "types.h"
struct Unk_main_CroModule;   // one loaded module
struct Unk_main_CroList {
    u8 m_0[0x10];
    Unk_main_CroModule **m_10;
    u8 m_14[0x10];
    u32 m_24;    // number of modules in m_10

    s32 Find(const Unk_main_CroModule *module) const {
        for (u32 i = 0; i < m_24; i++) {
            if (m_10[i] == module) return i;
        }
        return -1;
    }
};
extern "C" void sub_main_0036F75C(Unk_main_CroList *list, Unk_main_CroModule *module, s32 check);
#endif
