#ifndef HOIST_MIGRATIONSTATEHOLDER_H
#define HOIST_MIGRATIONSTATEHOLDER_H

#include "types.h"

namespace nn {
namespace pia {
namespace local {
struct MigrationStateHolder {
    void* m_vtable; // +0x00
    u8 m_state;     // +0x04
};
}
}
}

#endif
