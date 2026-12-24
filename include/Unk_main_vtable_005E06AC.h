// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E06AC_H
#define INCLUDE_UNK_MAIN_VTABLE_005E06AC_H

#include "types.h"


// module code.bin; vtable of 2 slots
// RTTI: poke_pic::PokePicSys
class Unk_main_vtable_005DD5D4;  // classgrow: pointee of a member
struct Unk_main_vtable_005E06AC_Node {
    struct Link {
        Unk_main_vtable_005E06AC_Node *m_prev;
        Unk_main_vtable_005E06AC_Node *m_next;
    };
    u8 unk_0[0x24];
    void *m_24;
    u8 unk_28[0x4];
    s16 m_2c;  // state; 1 and 2 are still running
    u8 unk_2e[0x2];
    Link m_link;  // +0x30
    bool IsBusy() const { return m_2c == 1 || m_2c == 2; }
};
class Unk_main_vtable_005E06AC {
public:
    virtual ~Unk_main_vtable_005E06AC();  // slots 0,1
    Unk_main_vtable_005DD5D4 *m_4;  // classgrow: game access sites: was void *
    u8 unk_8[0x4];
    u8 m_c;  // +0xc, 2 fn
    u8 unk_D[0x7];
    Unk_main_vtable_005E06AC_Node *m_14;  // +0x14, 2 fn (list head)
    Unk_main_vtable_005E06AC_Node *m_18;  // +0x18, 2 fn (list tail)
    u32 m_1c;  // +0x1c, 2 fn
    __forceinline bool IsDone() const {
        if (m_c == 3) {
            Unk_main_vtable_005E06AC_Node *node = m_14;
            if (node != 0) {
                for (;;) {
                    s16 state = node->m_2c;
                    node = node->m_link.m_next;
                    if (state != 1 && state != 2) {
                        if (node == 0) {
                            return true;
                        }
                        continue;
                    }
                    return false;
                }
            }
            return true;
        }
        return false;
    }
};

// 32-bit layout: at least 0x20 bytes (highest member seen); allocation sites disagree or are absent
#endif
