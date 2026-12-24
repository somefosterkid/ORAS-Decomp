// hierbase (g6t358): secondary base known only from RTTI (gfl::grp::g3d::H3dMeshListener): an interface, its vptr only (4 bytes),
// destructor and one callback, from the derived classes' secondary vtables; no data members known. Shared by every class using it.
#ifndef INCLUDE_IFACE_UNK_IFACE_GFL_GRP_G3D_H3DMESHLISTENER_H
#define INCLUDE_IFACE_UNK_IFACE_GFL_GRP_G3D_H3DMESHLISTENER_H

#include "types.h"

class Unk_iface_gfl_grp_g3d_H3dMeshListener {
public:
    virtual ~Unk_iface_gfl_grp_g3d_H3dMeshListener() {}  // slots 0, 1
    virtual void OnMesh(u32 a1, u32 a2, u32 a3);  // slot 2
};

#endif
