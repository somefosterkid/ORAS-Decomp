#ifndef HOIST_DATASLOTTABLE_H
#define HOIST_DATASLOTTABLE_H

#include "types.h"

namespace nw {
namespace snd {
struct DataSlotTable {
    u32 m_00;
    void* m_slots[1]; // +0x04
};
}
}

#endif
