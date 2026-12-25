// hierbase (g6t358): secondary base known only from RTTI (gfl::grp::g3d::H3dMeshListener): an interface, its vptr only (4 bytes),
// destructor and one callback, from the derived classes' secondary vtables; no data members known. Shared by every class using it.
#ifndef INCLUDE_IFACE_UNK_IFACE_GFL_GRP_G3D_H3DMESHLISTENER_H
#define INCLUDE_IFACE_UNK_IFACE_GFL_GRP_G3D_H3DMESHLISTENER_H

#include "types.h"

struct Unk_EdgeModel;
struct Unk_EdgeContext;

class Unk_iface_gfl_grp_g3d_H3dMeshListener {
public:
    // clears m_4 before the derived class stores its vtable (DllField 0x0002F4B0)
    Unk_iface_gfl_grp_g3d_H3dMeshListener() : m_4(0) {}
    virtual ~Unk_iface_gfl_grp_g3d_H3dMeshListener() {}  // slots 0, 1
    // slot 2: the model drawn, two words and the draw state (0x00489B2C passes a1, a3 and a4 on and writes a4->m_94)
    virtual void OnMesh(Unk_EdgeModel* model, u32 a2, u32 a3, Unk_EdgeContext* ctx);
    void *m_4;
};

#endif
