//@flags: fpreg
//! 0x0034FEB0 sub_main_0034FEB0
#include "types.h"
#include "Unk_main_vtable_005E02F8.h"
#include "Unk_main_0039DE78.h"
#include "main/sub_main_00149D7C.h"
#include "main/sub_main_0034FC18.h"
extern "C" void sub_main_0034FEB0(u8 *data, u32 size, Unk_main_Heap *heap)
{
    void *image[3];
    image[0] = 0;
    image[1] = 0;
    image[2] = 0;
    sub_main_00149D7C(image, data, size);
    Unk_main_Heap *heap2 = heap;  // needed for the match
    void **p = image;  // needed for the match
    u32 imageSize = *static_cast<u32 *>(image[2]);
    u8 *buffer = static_cast<u8 *>(sub_main_0012BB4C(heap2, imageSize, -4));
    sub_main_0034FC18(p, buffer, imageSize);
    sub_main_00139DA4(buffer);
}
