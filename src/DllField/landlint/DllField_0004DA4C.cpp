//! DllField:0x0004DA4C sub_DllField_0004DA4C
// twin of DllField:0x0004CD3C sub_DllField_0004CD3C (tools/g6/twinxfer.py, distance 0)
#include "types.h"
#include "DllField/sub_DllField_000023E0.h"
#include "DllField/sub_DllField_000023F8.h"
#include "DllField/sub_DllField_00002400.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" int sub_DllField_000023E8(void*);
extern "C" int sub_DllField_000023F0(void*, signed char*);


extern "C" int sub_DllField_0004DA4C(void)
{
  u8 buf[4];
  signed char v;
  sub_DllField_000023E0(buf);
  sub_DllField_000023E8(buf);
  sub_DllField_000023F0(buf,&v);
  sub_DllField_000023F8(buf);
  int r = v;
  sub_DllField_00002400(buf);
  return r;
}
