#ifndef INCLUDE_DLLUSSECRETBASE_SECRETBASESCRIPTWORK_H
#define INCLUDE_DLLUSSECRETBASE_SECRETBASESCRIPTWORK_H
#include "types.h"
#include "DllField/FieldMoveCtrl.h"
#include "Unk_RecordCollection.h"
// the script work object of DllUSSecretBase:0x00006A20; names unknown, only what it reads
// the part of the script actor the camera follows (size unknown)
struct Unk_SBCameraFollow {
    u32 m_0;
};
struct Unk_SBScriptWork {
    u8 pad_0[0x10C];
    FieldMoveMapData *m_10C;
    u8 pad_110[0x1F8 - 0x110];
    Unk_SBCameraFollow *m_1F8;
};
struct Unk_SBScriptRef {
    Unk_SBScriptWork *m_0;
};
struct Unk_SBScriptActor {
    u8 pad_0[0xC];
    Unk_Record *m_c;
    u8 pad_10[0x698 - 0x10];
    Unk_SBCameraFollow m_698;
};
#endif
