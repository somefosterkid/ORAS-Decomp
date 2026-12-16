#include "types.h"
#include "proto/sub_0014E380.h"

extern void* data_0062F7C4;

// returns the global object pointer data_0062F7C4 (each caller reads it through its own view of the object)
//! 0x0014E380 sub_0014E380
void* sub_0014E380() {
    return data_0062F7C4;
}
