// typeinfer: was generated; edited by hand since, no longer regenerated
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DDD78_H
#define INCLUDE_UNK_MAIN_VTABLE_005DDD78_H

#include "types.h"
#include "iface/Unk_iface_gfl_grp_g3d_H3dCommandListener.h"


// module code.bin; vtable of 6 slots
// RTTI: (long name, see classgraph.json)
//   base ...::H3dCommandListener at +0x0
class Unk_sub_00380DD0;

class Unk_main_vtable_005DDD78 : public Unk_iface_gfl_grp_g3d_H3dCommandListener {
public:
    Unk_main_vtable_005DDD78(Unk_sub_00380DD0 *owner) : m_4(owner) {}
    virtual ~Unk_main_vtable_005DDD78() {}  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5

    Unk_sub_00380DD0 *m_4;  // the object the command list is walked for
};

#endif
