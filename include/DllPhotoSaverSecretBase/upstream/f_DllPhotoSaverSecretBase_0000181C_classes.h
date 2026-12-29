#ifndef INCLUDE_DLLPHOTOSAVERSECRETBASE_UPSTREAM_F_DLLPHOTOSAVERSECRETBASE_0000181C_CLASSES_H
#define INCLUDE_DLLPHOTOSAVERSECRETBASE_UPSTREAM_F_DLLPHOTOSAVERSECRETBASE_0000181C_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllPhotoSaverSecretBase_0000181C.cpp; names with Unk_ or t_ and
// all field names are guesses
#include "types.h"

class t_DllPhotoSaverSecretBase_000001F8 {  // the heap of app::util
public:
    ~t_DllPhotoSaverSecretBase_000001F8();
    u32 unk_0[6];
};
#include "gfl/proc/BaseProcess.h"
class Unk_PhotoListener {
public:
    virtual void Handle0();
    u32 unk_4;
};
namespace app {
class PhotoSaverProc : public gfl::proc::BaseProcess, public Unk_PhotoListener {
public:
    virtual ~PhotoSaverProc() {}
    virtual void vf12();
    t_DllPhotoSaverSecretBase_000001F8 m_heap;
};
class PhotoSaverProc_SecretBase : public PhotoSaverProc {
public:
    virtual ~PhotoSaverProc_SecretBase();
};
}

#endif
