#ifndef INCLUDE_UNK_MAIN_VTABLE_005DBFBC_H
#define INCLUDE_UNK_MAIN_VTABLE_005DBFBC_H

#include "types.h"
#include "nw/lyt/Pane.h"
#include "nw/lyt/Material.h"
#include "main/TexCoordArray.h"

// nw::lyt::Picture (vtable 0x005DBFBC): the destructor deletes its own material and frees the texture coordinates.
struct Unk_main_vtable_005DBFBC : nw::lyt::Pane {
    u8 unk_D0[0x13C - sizeof(nw::lyt::Pane)];
    nw::lyt::Material* m_material;       // +0x13C
    u8 unk_140[0x10];           // vertex colors
    nw::lyt::TexCoordArray m_texCoords;  // +0x150

    virtual ~Unk_main_vtable_005DBFBC();
    virtual void Slot6C();
    virtual void Slot70();
    virtual void Slot74();
    virtual void LoadMtx(nw::lyt::Drawer *drawer);  // +0x78
};

#endif
