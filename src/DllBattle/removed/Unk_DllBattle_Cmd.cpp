// armlink put the body (mov r0,#0) in place of every call and removed the function
#include "DllBattle/Unk_DllBattle_Cmd.h"

//!removed _ZN17Unk_DllBattle_Cmd6IsBusyEv
bool Unk_DllBattle_Cmd::IsBusy() {
    return false;
}

//!removed _ZN17Unk_DllBattle_Cmd8Zero7608Ev
int Unk_DllBattle_Cmd::Zero7608() {
    return 0;
}
