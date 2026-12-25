#ifndef DLLBATTLE_BTLMESSAGEWAIT_H
#define DLLBATTLE_BTLMESSAGEWAIT_H
#include "types.h"

// What a message waits for; its test is a one-line function the linker inlined.
class BtlMessageWait {
public:
    bool IsEnd(u8 kind);
};
#endif
