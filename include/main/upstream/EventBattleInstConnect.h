#ifndef INCLUDE_MAIN_UPSTREAM_EVENTBATTLEINSTCONNECT_H
#define INCLUDE_MAIN_UPSTREAM_EVENTBATTLEINSTCONNECT_H

// from lovinitvernon/oras-decomp (CC0), src/main/battleinst/EventBattleInstConnect.cpp: the declarations of that file; names are guesses

#include "DllField/upstream/FieldEvent.h"

namespace battleinst {

// RTTI: battleinst::EventBattleInstConnect, a gamesystem::GameEvent. no member to destroy.
// its complete-object destructor (0x001E8388) is matched as a tiny function.
class EventBattleInstConnect : public gamesystem::GameEvent {
public:
    virtual ~EventBattleInstConnect();
};

}  // namespace battleinst

#endif
