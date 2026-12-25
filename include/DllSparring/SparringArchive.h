#ifndef DLLSPARRING_SPARRINGARCHIVE_H
#define DLLSPARRING_SPARRINGARCHIVE_H

#include "types.h"
#include "HeapNew.h"

// The archive reader of code.bin as the sparring module uses it (constructor 0x0011CA2C).
class SparringArchive {
public:
    SparringArchive(Unk_main_Heap *heap, u32 archive, s32 mode);
    virtual ~SparringArchive();

    static void *operator new(size_t size, Unk_main_Heap *heap, s32 front) throw();
    static void operator delete(void *p);

    void Read(u32 file, void *dst);  // 0x00128E4C

    u8 unk_4[0x74];
};

#endif
