#ifndef INCLUDE_UNK_IFACE_APP_HOLOGRAMMAIL_SCRIPTCOMMAND_H
#define INCLUDE_UNK_IFACE_APP_HOLOGRAMMAIL_SCRIPTCOMMAND_H

#include "types.h"

// RTTI: app::hologrammail::ScriptCommand. Each command is called until it answers true. Names are guesses.
class Unk_iface_app_hologrammail_ScriptCommand {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual bool Command2(s32 id0, s32 id1, s32 id2, s32 id3);  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual bool Command5(u32 id);  // slot 5
    virtual bool Command6(u32 id);  // slot 6
    virtual bool Command7(s32 mode, u8 id0, u8 id1, u8 id2, u8 id3);  // slot 7
};

#endif
