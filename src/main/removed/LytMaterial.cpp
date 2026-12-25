//!removed _ZNK2nw3lyt8Material12GetTexMapPtrEv
// The texture map table of a material: one ldr r0, [r0, #0x34], put in place of the call by armlink.
// Evidence: code.bin 0x004586AC (mov r0, r6; ldr r0, [r0, #0x34] with the index kept in r5/r7 over the call) and 0x0045885C.
#include "nw/lyt/Material.h"

namespace nw {
namespace lyt {

TexMap *Material::GetTexMapPtr() const { return reinterpret_cast<TexMap *>(m_mem); }

}  // namespace lyt
}  // namespace nw
