#ifndef HOIST_RESULTWORD_H
#define HOIST_RESULTWORD_H

#include "types.h"

namespace nn {
namespace pia {
namespace common {
struct ResultWord {
    u32 m_value;

    bool IsPiaModule() const;
};
}
}
}

#endif
