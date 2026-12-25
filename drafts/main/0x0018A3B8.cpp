//@flags: fpreg
//! 0x0018A3B8 _ZNSt6vectorIjN2rw13GameHeapAllocIjEEE14_C_insert_aux2IPKjEEvPjT_S8_
#include <algorithm>
#include <memory>
#include <new>
#include <limits>
#include <rw/_algobase.h>
#include <rw/_iterator.h>
#include <rw/_dispatch.h>
#include <rw/_error.h>
#define max(a, b) ((a) <= (b) ? (b) : (a))
#include <vector>
#include "types.h"
#include "rw/GameHeapAlloc.h"

typedef std::vector<u32, rw::GameHeapAlloc<u32> > Unk_Vector;

// explicit instantiation of the library member std::vector(...)::_C_insert_aux2
template void Unk_Vector::_C_insert_aux2<const u32 *>(u32 *, const u32 *, const u32 *);
