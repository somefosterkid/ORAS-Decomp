//! DllTitle:0x0000F03C sub_DllTitle_0000F03C
#include "types.h"
#include "DllTitle/MoLiveStream.h"

extern "C" void *sub_DllTitle_0000F03C(void *ptr) {
    MoLive::LinkedPtr<MoLive::Stream> *self = static_cast<MoLive::LinkedPtr<MoLive::Stream> *>(ptr);
    self->Release();
    return self;
}
