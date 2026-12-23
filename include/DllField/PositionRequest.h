#ifndef DLLFIELD_POSITIONREQUEST_H
#define DLLFIELD_POSITIONREQUEST_H
#include "types.h"
#include "field/PositionOwner.h"

// the caller's request: the owner pair, the position record, and the byte that reports a failed query
struct PositionRequest {
    field::PositionContext m_context;
    field::PositionRecord m_record;     // +0x8
    bool m_failed;                      // +0x34
};

extern "C" void sub_DllField_00078024(field::PositionVector *position, field::PositionRecord *record);
extern "C" void sub_DllField_00078044(field::PositionRail *position, field::PositionRecord *record);

#endif
