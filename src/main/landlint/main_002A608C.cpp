//! 0x002A608C sub_main_002A608C
#include "types.h"
#include "RefCounted.h"
extern "C" RefCounted *sub_main_0018BF44();
extern "C" void sub_main_002A608C(void)
{
    sub_main_0018BF44()->Release();
}
