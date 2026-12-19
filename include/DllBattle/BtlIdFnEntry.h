#pragma once
#include "types.h"

// One row of a table keyed by id: the id and a function that reports a value and fills a 16-bit result.
struct BtlIdFnEntry {
    int id;
    int (*fn)(u32 *out);
};
