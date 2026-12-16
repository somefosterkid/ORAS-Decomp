#include "types.h"
#include "proto/sub_0010E080.h"

extern void* data_0063106C;

// returns the global object pointer stored at data_0063106C (sub_0010E060 reads its +0x20)
//! 0x0010E080 sub_0010E080
void* sub_0010E080() {
    return data_0063106C;
}
