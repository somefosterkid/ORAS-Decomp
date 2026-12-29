// from lovinitvernon/oras-decomp (CC0), src/DllTitle/MoLive/StreamTimeline.cpp
#include "types.h"
#include "DllTitle/MoLiveStream.h"
//! DllTitle:0x00018E74 f_DllTitle_00018E74
extern "C" MoLive::Stream* f_DllTitle_00018E74(MoLive::Allocator* allocator, MoLive::StreamBuffer* buffer) {
    return new (allocator) MoLive::StreamTimeline(allocator, buffer);
}
