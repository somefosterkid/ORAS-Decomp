#ifndef MAIN_PIAPAYLOADSIZES_H
#define MAIN_PIAPAYLOADSIZES_H

#include "types.h"

namespace nn {
namespace pia {
namespace common {

// the object whose UpdatePayloadSize() (name from its trace texts, 0x002C29CC) stores the accepted sizes
struct PayloadSizes {
    u32 m_0;
    u32 m_mtuSize;       // +0x4
    u32 m_signatureSize; // +0x8
};

}
}
}

#endif
