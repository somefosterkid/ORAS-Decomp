// Getters of the step at +0x68 of the battle command sequence: sub_DllBattle_000359A4 reads the step again after
// each of them, as after a call. armlink put their one instruction in place of the bl and dropped the bodies.
#include "types.h"
#include "DllBattle/Btl_Seq0005FA68.h"

//!removed _ZNK19Btl_Step0005FA68_689GetResultEv
u8 Btl_Step0005FA68_68::GetResult() const { return m_e0; }

//!removed _ZNK19Btl_Step0005FA68_687GetItemEv
u32 Btl_Step0005FA68_68::GetItem() const { return m_e4; }

// the command menu's choice, read by sub_DllBattle_0006073C
//!removed _ZNK19Btl_Step0005FA68_545GetE4Ev
u8 Btl_Step0005FA68_54::GetE4() const { return m_e4; }
