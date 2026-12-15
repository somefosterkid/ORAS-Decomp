//@flags: fpreg
#include "Unk_main_vtable_005D6934.h"

extern void sub_001609E0(void *p);
void Unk_main_vtable_005D63E8::operator delete(void *p) { sub_001609E0(p); }

//! 0x00249C20 _ZN24Unk_main_vtable_005D6934D1Ev
//! 0x00249BD8 _ZN24Unk_main_vtable_005D6934D0Ev
Unk_main_vtable_005D6934::~Unk_main_vtable_005D6934() {}

extern void sub_002192C4(Unk_Stream *s, Unk_main_vtable_005D63E8 *o);
extern void sub_0021946C(Unk_Stream *s, Unk_main_vtable_005D63E8 *o);
extern Unk_StreamBuf *sub_00179A88(Unk_Stream *s);
extern u32 sub_001797F0(Unk_StreamBuf *b, u32 data, u32 len, u32 flag);
extern void sub_0025152C(Unk_Stream *s, Unk_main_Blob *b);
extern void sub_0025158C(Unk_Stream *s, Unk_main_Blob *b);

//! 0x00251504 _ZN24Unk_main_vtable_005D69343vf6EP10Unk_Stream
void Unk_main_vtable_005D6934::vf6(Unk_Stream *s) {
    sub_002192C4(s, this);
    sub_0025152C(s, (Unk_main_Blob *)&m_2c);
}


//! 0x00251564 _ZN24Unk_main_vtable_005D69343vf7EP10Unk_Stream
void Unk_main_vtable_005D6934::vf7(Unk_Stream *s) {
    sub_0021946C(s, this);
    sub_0025158C(s, (Unk_main_Blob *)&m_2c);
}
