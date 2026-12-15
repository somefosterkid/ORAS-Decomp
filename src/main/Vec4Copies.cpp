#include "Unk_Vec4f.h"

// Out-of-line copies of four floats (vldmia/vstmia {s0-s3}): docs/g6/IDIOMS.md, g6t47.

//! code.bin:0x0012EDB0 sub_0012EDB0
void sub_0012EDB0(Unk_Vec4f* dst, const Unk_Vec4f* src) { *dst = *src; }

//! code.bin:0x003CC784 sub_003CC784
void sub_003CC784(Unk_Vec4f* dst, const Unk_Vec4f* src) { *dst = *src; }

//! code.bin:0x003CC790 sub_003CC790
void sub_003CC790(Unk_Vec4f* dst, const Unk_Vec4f* src) { *dst = *src; }
