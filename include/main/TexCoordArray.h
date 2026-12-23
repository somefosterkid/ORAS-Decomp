#ifndef HOIST_TEXCOORDARRAY_H
#define HOIST_TEXCOORDARRAY_H

#include "types.h"

namespace nw {
namespace lyt {
struct TexCoordArray {
    u8 m_cap;     // +0x00
    u8 m_num;     // +0x01
    u16 m_pad2;
    void* m_data; // +0x04

    TexCoordArray();  // code.bin:00329C48

    void Free();
};
}
}

#endif
