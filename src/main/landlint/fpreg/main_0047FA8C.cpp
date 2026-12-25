//@flags: fpreg
//! 0x0047FA8C sub_main_0047FA8C
#include "types.h"
#include "RemovedCall.h"
#include "main/Unk_main_0047FA8C.h"
extern "C" void sub_main_0047FA8C(Unk_main_0047FA8C *self, s32 a, u64 key, Unk_main_0047FA8C_Color *color) {
    Unk_main_0047FA8C_Request request;
    request.m_4 = key;
    request.m_c = (s32) sub_main_003A36D8(a, 0);
    request.m_10 = self->m_18;
    request.m_1c = *color;
    request.Draw(self, a);
    sub_removed();
}
