//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_0040F6B8.cpp
// file: src/main/unsorted/_ZN5imgdb15JpegMpBaseSaverD0Ev__0x0040F6B8.cpp
#include "types.h"
#include "main/upstream/sub_0040F6B8_classes.h"

//! 0x0040F6B8 _ZN5imgdb15JpegMpBaseSaverD0Ev
extern "C" Unk_Allocator_sub_0040F6B8** sub_0040B000();
namespace imgdb {
JpegMpBaseSaver::~JpegMpBaseSaver() { ::Free(sub_0040B000(), m_buffer); }

}
