//@flags: fpreg
//! 0x003BA378 sub_main_003BA378
#include "types.h"
#include "main/TextStreamFormat.h"
extern "C" void sub_main_003BA378(void *self, TextStreamSource *in, Unk_main_vtable_005DEB54 &str, u32 count) {
    u32 rest = 0;
    if (str.m_8 < count) {
        rest = count - str.m_8;
        count = str.m_8;
    }
    str.Buffer();
    in->Read(str.Buffer(), count);
    if (str.m_8 > count + 1) {
        str.Trim(count);
    } else {
        s32 last = str.m_8 - 1;
        if (last < 0)
            last = 0;
        str.m_4[last] = 0;
    }
    if (rest != 0)
        in->Read(str.Buffer(), rest);
}
