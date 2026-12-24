#ifndef NW_LYT_PICTURE_H
#define NW_LYT_PICTURE_H

#include "types.h"
#include "nw/lyt/Pane.h"
#include "nw/lyt/Material.h"
#include "main/TexCoordArray.h"

namespace nw {
namespace lyt {

// nw::lyt::Picture (vtable 0x005DBFBC): the destructor deletes its own material and frees the texture coordinates.
struct Picture : Pane {
    u8 unk_D0[0x13C - sizeof(Pane)];
    Material* m_material;       // +0x13C
    u8 unk_140[0x10];           // vertex colors
    TexCoordArray m_texCoords;  // +0x150

    virtual ~Picture();
};

}
}

#endif
