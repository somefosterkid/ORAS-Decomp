//! 0x004218E4 sub_main_004218E4
#include "types.h"
#include "gflnet/ErrManager.h"

gflnet::err::ErrManager* sub_00139C4C();
extern "C" void sub_main_004218FC(gflnet::err::ErrManager* manager, s8 value);

extern "C" void sub_main_004218E4(void* unused, s8 value) {
    sub_main_004218FC(sub_00139C4C(), value);
}
