#ifndef HOIST_UDSTRANSPORTADAPTER_H
#define HOIST_UDSTRANSPORTADAPTER_H

#include "types.h"

namespace nn {
namespace pia {
namespace local {
struct UdsTransportAdapter {
    virtual ~UdsTransportAdapter();

    bool IsValidAddress(void* addr);
};
}
}
}

#endif
