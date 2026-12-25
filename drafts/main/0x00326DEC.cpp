//@flags: fpreg
//! 0x00326DEC _ZN24Unk_main_vtable_005DBFBCD0Ev
//! 0x00323038 _ZN2nw3lyt4PaneD2Ev
//! 0x003299D8 _ZN2nw3lyt13TexCoordArray4FreeEv
#include "types.h"
#include "Unk_main_vtable_005DBFBC.h"
extern "C" void sub_00166864(void* ptr);

Unk_main_vtable_005DBFBC::~Unk_main_vtable_005DBFBC() {
    nw::lyt::Material* material = m_material;
    if (material != 0 && !(material->m_flags4D & 1)) {
        material->~Material();
        sub_00166864(material);
        m_material = 0;
    }
    m_texCoords.Free();
}
