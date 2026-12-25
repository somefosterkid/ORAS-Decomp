// Getter of the actor list: 0x0046EE80 and its neighbours read the count into r0 and move it on, as after a call.
// armlink put the one instruction in place of the bl and dropped the body.
#include "types.h"
#include "Unk_ActorState.h"

//!removed _ZNK15Unk_ActorHandle14GetMemberCountEv
u8 Unk_ActorHandle::GetMemberCount() const { return m_18; }
