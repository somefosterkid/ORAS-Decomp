//@flags: fpreg
//! 0x0032AEC0 _ZN2nw3snd12Sound3DActorD0Ev
#include "types.h"
#include "nw/snd_Sound3DActor.h"
extern "C" void sub_main_0032AE28(nw::snd::Sound3DActor *self);
nw::snd::Sound3DActor::~Sound3DActor()
{
    sub_main_0032AE28(this);
}
