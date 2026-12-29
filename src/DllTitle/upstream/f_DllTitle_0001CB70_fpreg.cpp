//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllTitle/unsorted/f_DllTitle_0001CB70.cpp
// file: src/main/unsorted/f_DllTitle_0001CB70__DllTitle_0x0001CB70.cpp
// All names are guesses: only the offsets, the values and the calls are the game's.
#include "types.h"
#include "DllTitle/upstream/f_DllTitle_0001CB70_classes.h"

//! DllTitle:0x0001CB70 f_DllTitle_0001CB70
extern Unk_MovieMemory_f_DllTitle_0001CB70 data_DllTitle_00022D94;
extern "C" u32 f_DllTitle_0001ACC0(Unk_MovieDemuxer* self, MoLiveReaderCtr* reader);
extern "C" void f_DllTitle_0000E560(Unk_MovieDemuxer* self);
// The player's answer for an error of the demuxer; the first group is the errors the module
// knows but has no answer of their own for (some of that group's numbers are guesses).
static u32 ToResult(u32 error) {
    switch (error) {
    case 0x41:
    case 0x4A:
    case 0x4B:
    case 0x4C:
    case 0x50:
    case 0x51:
    case 0x53:
    case 0x80:
        return 4;
    case 0:
        return 0;
    case 1:
        return 3;
    case 2:
        return 0x10;
    case 3:
        return 0x11;
    case 0x40:
        return 1;
    case 0x42:
        return 5;
    case 0x43:
    case 0x45:
        return 6;
    case 0x44:
        return 9;
    case 0x46:
        return 0xC;
    case 0x47:
        return 0xE;
    case 0x48:
        return 0xF;
    case 0x49:
        return 6;
    }
    return 4;
}

// Makes a movie's demuxer over a reader and opens it.
extern "C" u32 f_DllTitle_0001CB70(Unk_MovieHandle** out, u32 file, u32 length) {
    if (data_DllTitle_00022D94.allocate == 0 || data_DllTitle_00022D94.free == 0) {
        return 0x12;
    }
    Unk_MovieHandle* handle = static_cast<Unk_MovieHandle*>(data_DllTitle_00022D94.allocate(sizeof(Unk_MovieHandle)));
    if (handle == 0) {
        return 9;
    }
    handle->memory = new (data_DllTitle_00022D94.allocate(sizeof(MoLiveDemuxerMemoryCtr))) MoLiveDemuxerMemoryCtr;
    if (handle->memory == 0) {
        data_DllTitle_00022D94.free(handle);
        return 9;
    }
    handle->demuxer = new (data_DllTitle_00022D94.allocate(sizeof(Unk_MovieDemuxer))) Unk_MovieDemuxer(handle->memory);
    if (handle->demuxer == 0) {
        data_DllTitle_00022D94.free(handle->memory);
        data_DllTitle_00022D94.free(handle);
        return 9;
    }
    handle->demuxer->reader.unk_8 = file;
    handle->demuxer->reader.unk_4 = length;
    u32 error = f_DllTitle_0001ACC0(handle->demuxer, &handle->demuxer->reader);
    if (error == 0) {
        *out = handle;
        return 0;
    }
    f_DllTitle_0000E560(handle->demuxer);
    data_DllTitle_00022D94.free(handle->demuxer);
    data_DllTitle_00022D94.free(handle->memory);
    data_DllTitle_00022D94.free(handle);
    return ToResult(error);
}

