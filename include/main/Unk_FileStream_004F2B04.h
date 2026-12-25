#ifndef INCLUDE_MAIN_UNK_FILESTREAM_004F2B04_H
#define INCLUDE_MAIN_UNK_FILESTREAM_004F2B04_H

#include "types.h"
#include "Unk_SysHandleOwners.h"

// The virtual base: the thunks' vcall offsets give each function's position.
class Unk_StreamBase_004F2B04 {
public:
    virtual ~Unk_StreamBase_004F2B04();
    virtual void Seek(s64 offset, s32 base);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void SetPosition(s64 position);
    virtual void vf6();
    virtual void GetSize(s64 *size);
};

class Unk_FileStream_004F2B04 : public virtual Unk_StreamBase_004F2B04 {
public:
    virtual ~Unk_FileStream_004F2B04();
    virtual void Seek(s64 offset, s32 base);
    virtual void SetPosition(s64 position);
    virtual void GetSize(s64 *size);
    u32 m_4;
    Unk_SysFileStream m_file;
};

#endif
