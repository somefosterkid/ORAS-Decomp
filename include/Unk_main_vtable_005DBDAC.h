#ifndef UNK_MAIN_VTABLE_005DBDAC_H
#define UNK_MAIN_VTABLE_005DBDAC_H

#include "types.h"

// 7 slots
class Unk_main_vtable_005DBDAC {
public:
    virtual ~Unk_main_vtable_005DBDAC();
    virtual void *vf2(u32 tag, const char *name, s32 *size);  // loads a resource (code.bin 0x00320DA8)
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(u32 a1);
    virtual void vf6(u32 a1);
    Unk_main_vtable_005DBDAC();
    u32 m_4;  // typeinfer: +0x4, 1 fn
    u32 m_8;  // typeinfer: +0x8, 1 fn
    u32 m_c;  // typeinfer: +0xc, 1 fn
    u32 m_10;  // typeinfer: +0x10, 1 fn
};

#endif
