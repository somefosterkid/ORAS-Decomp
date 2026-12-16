#include "nn/pia/local/UdsMigrationManager.h"
#include "types.h"

extern "C" bool sub_002BB41C(void* node);
extern "C" void sub_002BE84C(void* obj, void* arg);

namespace nn {
namespace pia {
namespace local {

}}}
#include "main/UdsMigrationNodeInfoFull.h"
namespace nn {namespace pia {namespace local {

}}}
#include "main/MigrationStateHolder.h"
namespace nn {namespace pia {namespace local {

// Reversed from nn::pia::local::UdsNode (0x002BEDC8..0x002C1E80, vtable 0x005DAFCC).
// Field and method names are guesses; offsets are the game's.
}}}
#include "main/UdsNode.h"
namespace nn {namespace pia {namespace local {

//! 0x002BE3A8 _ZN2nn3pia5local24UdsMigrationNodeInfoFull5ResetEv
void UdsMigrationNodeInfoFull::Reset() {
    m_active = 0;
    m_nodeId = 0;
    m_0a = 0;
    m_tick = 0;
}

//! 0x002BF0B4 _ZN2nn3pia5local7UdsNode16IsMigrationReadyEv
bool UdsNode::IsMigrationReady() {
    if (!sub_002BB41C(this)) {
        return false;
    }
    if (m_migrationEnabled != 0) {
        if (m_migMgr->m_state < 3) {
            return false;
        }
    }
    return true;
}

//! 0x002C0E1C _ZN2nn3pia5local7UdsNode12Dispatch2A70EPv
void UdsNode::Dispatch2A70(void* arg) {
    if (m_flag2A6F != 0) {
        sub_002BE84C(m_obj2A70, arg);
    }
}

//! 0x002C0E44 _ZN2nn3pia5local7UdsNode11SetPair1154Ejj
void UdsNode::SetPair1154(u32 a, u32 b) {
    m_1154 = a;
    m_1158 = b;
}

} // namespace local
} // namespace pia
} // namespace nn
