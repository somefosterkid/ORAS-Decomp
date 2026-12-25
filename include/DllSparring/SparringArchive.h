#ifndef DLLSPARRING_SPARRINGARCHIVE_H
#define DLLSPARRING_SPARRINGARCHIVE_H

#include "types.h"
#include "HeapNew.h"

// The archive reader of code.bin as the sparring module uses it: made by 0x0011CA2C, files read by 0x00128E4C.
class SparringArchive {
public:
    virtual ~SparringArchive();
    u8 unk_4[0x74];
};

extern "C" void *sub_DllSparring_000001C0(u32 size, Unk_main_Heap *heap, s32 front);
extern "C" SparringArchive *sub_DllSparring_000001A0(void *mem, Unk_main_Heap *heap, u32 archive, s32 mode);
extern "C" void sub_DllSparring_000001C8(SparringArchive *archive, u32 file, void *dst);

#endif
