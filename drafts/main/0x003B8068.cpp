//@flags: fpreg
//! 0x003B8068 sub_main_003B8068
#include "types.h"
#include <new>
extern "C" void sub_main_0015E210(void *rest, void **buffer, s32 count);
extern "C" void *sub_main_003BACB8(u32 size, void *heap);
static __forceinline void **NewArray(s32 count, void *heap) {
    void **buffer = static_cast<void **>(sub_main_003BACB8(count * sizeof(void *), heap));
    if (buffer != 0) {
        void **p = buffer;
        for (u32 i = 0; i < static_cast<u32>(count); i++) {
            new (&p[i]) (void *)(0);
        }
        return buffer;
    }
    return 0;
}
extern "C" void sub_main_003B8068(void ***self, s32 count, void *heap) {
    if (count <= 0) {
        return;
    }
    void **buffer = NewArray(count, heap);
    self[0] = buffer;
    sub_main_0015E210(self + 1, buffer, count);
}
