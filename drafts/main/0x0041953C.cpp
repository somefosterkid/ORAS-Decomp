//@flags: fpregO2
//! 0x0041953C sub_main_0041953C
#include "types.h"
#include "main/Unk_main_0041953C.h"
extern "C" void sub_main_0012DB70(s32 a, s32 b, s32 c, s32 d, u64 e);
extern "C" void sub_main_00139A34(void *a, s32 b, void *c);
void sub_004195F4(s32 a, void *b, s32 c);   // the same empty function, reached as a tail call
extern "C" void sub_main_0013D2D8(s32 a, void *b, void *c);

static __forceinline void Body(void *a1, s32 a3, s32 a2, Unk_main_0041953C *self, s32 a4) {
    s32 arg2_0 = a2;
void *p0 = self->Get0();
    void *p4 = self->Get4();
    
    s32 arg1_0 = a3;
    sub_main_00139A34(a1, a4, p0);
    sub_main_0013D2D8(arg2_0, p4, p0);
    sub_004195F4(arg1_0, p4, -1);
}
//! 0x0041953C sub_main_0041953C
extern "C" void sub_main_0041953C(Unk_main_0041953C *self, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, u64 a8) {
    u64 a8_c7 = a8;
    sub_main_0012DB70(a2, a7, a5, a6, a8_c7);
    void* a_89 = a1;
    Body(a_89, a3, a2, self, a4);
}
