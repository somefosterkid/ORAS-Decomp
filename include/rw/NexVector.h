// std::vector as the NEX library's functions have it: max is a function-like macro there. <vector> itself is read
// with std::max; the members in vector.cc are read at the end of the file, so the macro applies to them and
// __rw_new_capacity is computed twice, as in the game (0x0018B934, 0x0018A3B8).
#ifndef RW_NEXVECTOR_H
#define RW_NEXVECTOR_H

#include <algorithm>
#include <vector>
#include "types.h"
#include "rw/GameHeapAlloc.h"

#ifndef max
#define max(a, b) (((a) > (b)) ? (a) : (b))
#endif

#endif
