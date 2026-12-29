//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_00410A98.cpp
// file: src/main/unsorted/_ZN5imgdb16JpegMpBaseLoaderD0Ev__0x00410A98.cpp
#include "types.h"
#include "main/upstream/sub_00410A98_classes.h"

//! 0x00410A98 _ZN5imgdb16JpegMpBaseLoaderD0Ev
extern "C" Unk_Allocator_sub_00410A98** sub_0040B000();
namespace imgdb {
JpegMpBaseLoader::~JpegMpBaseLoader() { ::Free(sub_0040B000(), m_buffer); }

}
