//@flags: O2
//! 0x004035F0 sub_main_004035F0
#include "types.h"
static __forceinline bool B(u32 t){ return t==0x33||t==0x34; }
extern "C" s32 sub_main_004035F0(u32 p)
{
 u32 t=p>>24;
 if(t==2||t==4||B(t)||t==0x2b) return 1; return 0;
}
